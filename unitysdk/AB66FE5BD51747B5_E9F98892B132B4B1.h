#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLBlockInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define AB66FE5BD51747B5_E9F98892B132B4B1_B2BCDD7789B184D7_OFFSET UNITYSDK_OFFSET(0x8D90DF0)
#define AB66FE5BD51747B5_E9F98892B132B4B1__CTOR_OFFSET UNITYSDK_OFFSET(0x8D8EA00)

inline static constexpr unsigned int AB66FE5BD51747B5_E9F98892B132B4B1_TypeDefinitionIndex = 21241;

class AB66FE5BD51747B5_E9F98892B132B4B1 : public ::System::Object
{
public:
	::System::Action* E3D093FD37AB4775; // 0x10
	::System::Action_2<::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo>* EBE38105CD875E89; // 0x18
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20
	::System::UInt64 A3DFFE34416F5618; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_E9F98892B132B4B1__CTOR_OFFSET))(this);
	}

	::System::Void B2BCDD7789B184D7(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::ATL::ATLBlockInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::ATL::ATLBlockInfo))((::PBYTE)hIl2Cpp + AB66FE5BD51747B5_E9F98892B132B4B1_B2BCDD7789B184D7_OFFSET))(this, FACD45542242DFC4, B3024CD6CFE45067);
	}
};
