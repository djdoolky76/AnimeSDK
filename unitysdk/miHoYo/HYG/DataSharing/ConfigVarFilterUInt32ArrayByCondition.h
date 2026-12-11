#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0F75C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0F7760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION_PREPARECONDITIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xA0F7DA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA0F78A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA0F7EE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0F7ED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0F7750)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFilterUInt32ArrayByCondition_TypeDefinitionIndex = 23839;

	class ConfigVarFilterUInt32ArrayByCondition
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt32>*>* _source; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _condition; // 0x28
		::miHoYo::HYG::DataSharing::ConfigVarContext* _conditionContext; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* PrepareConditionContext(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION_PREPARECONDITIONCONTEXT_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERUINT32ARRAYBYCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
