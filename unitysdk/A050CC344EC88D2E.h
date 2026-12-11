#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DebugTool/ATLStateSnapshot.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::ATL { class ATLState; }
namespace miHoYo::HYG::DOAnimation { class DOActionLayerConfigBase; }

#define A050CC344EC88D2E_A817F452F2F9F97B_OFFSET UNITYSDK_OFFSET(0xC4BE470)
#define A050CC344EC88D2E_AA6E1F867284819A_OFFSET UNITYSDK_OFFSET(0xC4BDFA0)
#define A050CC344EC88D2E_AACE9F31CF6524C5_OFFSET UNITYSDK_OFFSET(0xC4BD650)
#define A050CC344EC88D2E_E4947B5B4CE347CB_OFFSET UNITYSDK_OFFSET(0xC4BE280)
#define A050CC344EC88D2E_EB1A265FD2FD5AD8_OFFSET UNITYSDK_OFFSET(0xC4BD200)
#define A050CC344EC88D2E_F7D6EAFBF9936C23_OFFSET UNITYSDK_OFFSET(0xC4BD440)
#define A050CC344EC88D2E__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BE6F0)

inline static constexpr unsigned int A050CC344EC88D2E_TypeDefinitionIndex = 13122;

class A050CC344EC88D2E : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ATLStateInfo>* FB72E3B9A81B436C; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::DebugTool::ATLStateSnapshot>* EF571EBBD3619D9F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A050CC344EC88D2E__CTOR_OFFSET))(this);
	}

	::System::Void EB1A265FD2FD5AD8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A050CC344EC88D2E_EB1A265FD2FD5AD8_OFFSET))(this);
	}

	static ::System::String* F7D6EAFBF9936C23(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81)
	{
		return ((::System::String*(*)(::miHoYo::HYG::ATL::ATLState*))((::PBYTE)hIl2Cpp + A050CC344EC88D2E_F7D6EAFBF9936C23_OFFSET))(E4A1E691C4AF0F81);
	}

	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DebugTool::ATLStateSnapshot>* AACE9F31CF6524C5(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DebugTool::ATLStateSnapshot>*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A050CC344EC88D2E_AACE9F31CF6524C5_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	static ::System::Int32 E4947B5B4CE347CB(::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionLayerConfigBase*>* A22CD886C1C39A99, ::System::String* B8082373C092E791)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionLayerConfigBase*>*, ::System::String*))((::PBYTE)hIl2Cpp + A050CC344EC88D2E_E4947B5B4CE347CB_OFFSET))(A22CD886C1C39A99, B8082373C092E791);
	}

	static ::System::String* AA6E1F867284819A(::miHoYo::HYG::Entities::ATLStateInfo B3024CD6CFE45067)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + A050CC344EC88D2E_AA6E1F867284819A_OFFSET))(B3024CD6CFE45067);
	}

	static ::miHoYo::HYG::Entities::Entity A817F452F2F9F97B(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + A050CC344EC88D2E_A817F452F2F9F97B_OFFSET))(BE688BEEBC74A929);
	}
};
