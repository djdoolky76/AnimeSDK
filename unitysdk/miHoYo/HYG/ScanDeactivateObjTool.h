#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_SCANDEACTIVATEOBJTOOL_FINDDEACTIVATEOBJ_OFFSET UNITYSDK_OFFSET(0x9F3D770)
#define MIHOYO_HYG_SCANDEACTIVATEOBJTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3D6C0)
#define MIHOYO_HYG_SCANDEACTIVATEOBJTOOL__FINDDEACTIVATEOBJ_B__1_0_OFFSET UNITYSDK_OFFSET(0x9F3D8C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ScanDeactivateObjTool_TypeDefinitionIndex = 23437;

	class ScanDeactivateObjTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* targets; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCANDEACTIVATEOBJTOOL__CTOR_OFFSET))(this);
		}

		::System::Void FindDeactivateObj()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCANDEACTIVATEOBJTOOL_FINDDEACTIVATEOBJ_OFFSET))(this);
		}

		::System::Void _FindDeactivateObj_b__1_0(::UnityEngine::Transform* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCANDEACTIVATEOBJTOOL__FINDDEACTIVATEOBJ_B__1_0_OFFSET))(this, E3528DD04464D710);
		}
	};
}
