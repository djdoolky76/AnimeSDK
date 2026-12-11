#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG::DataSharing { class BbVarSetter; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { class UnionDefaultValue; }

#define MIHOYO_HYG_DATASHARING_BBVARPARAMS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB025160)
#define MIHOYO_HYG_DATASHARING_BBVARPARAMS_INITTOBB_OFFSET UNITYSDK_OFFSET(0xB024D40)
#define MIHOYO_HYG_DATASHARING_BBVARPARAMS_INITTOENTITYOWNEDBB_OFFSET UNITYSDK_OFFSET(0xB0252B0)
#define MIHOYO_HYG_DATASHARING_BBVARPARAMS_SETINITVALUES_OFFSET UNITYSDK_OFFSET(0xB024C90)
#define MIHOYO_HYG_DATASHARING_BBVARPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xB024C00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BbVarParams_TypeDefinitionIndex = 5949;

	class BbVarParams : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BbVarSetter*>* parameters; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::UnionDefaultValue*>* _initValues; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBVARPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void SetInitValues(::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::UnionDefaultValue*>* ED6BC66F584E1486)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::UnionDefaultValue*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBVARPARAMS_SETINITVALUES_OFFSET))(this, ED6BC66F584E1486);
		}

		::System::Void InitToBb(::miHoYo::HYG::Blackboard* FA2DC7BEF762974A, ::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Blackboard*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBVARPARAMS_INITTOBB_OFFSET))(this, FA2DC7BEF762974A, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBVARPARAMS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InitToEntityOwnedBb(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::DataSharing::ConfigVarContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BBVARPARAMS_INITTOENTITYOWNEDBB_OFFSET))(this, EE32B1CCBFAD5A5B, A3A7DFC7114C507E, B3A520062982CAA4);
		}
	};
}
