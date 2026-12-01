#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/MaskableGraphic.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::UI { class VertexHelper; }
namespace UnityEngine::UI::Extension { class PathGuide; }

#define MOLEMOLE_DEBUGPATHGUIDEPOINTS_AMAILCJDAED_OFFSET UNITYSDK_OFFSET(0x1DCCBC10)
#define MOLEMOLE_DEBUGPATHGUIDEPOINTS_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1DCCB700)
#define MOLEMOLE_DEBUGPATHGUIDEPOINTS_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x1DCCB160)
#define MOLEMOLE_DEBUGPATHGUIDEPOINTS_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DCCBA40)
#define MOLEMOLE_DEBUGPATHGUIDEPOINTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCCBB00)
#define MOLEMOLE_DEBUGPATHGUIDEPOINTS__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCCBAF0)

namespace MoleMole
{
	inline static constexpr unsigned int DebugPathGuidePoints_TypeDefinitionIndex = 68719;

	class DebugPathGuidePoints : public ::UnityEngine::UI::MaskableGraphic
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_KMOAOKDFOHP()
		{
			return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(DebugPathGuidePoints_TypeDefinitionIndex)->GetStaticField(0x46EF0);
		}
		::UnityEngine::UI::Extension::PathGuide* PathGuideComponent; // 0xF8
		::UnityEngine::UI::Extension::PathGuide* BLNJNBDDKJI; // 0x100

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DEBUGPATHGUIDEPOINTS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_DEBUGPATHGUIDEPOINTS__CCTOR_OFFSET))();
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* DCBLDHOEKCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_DEBUGPATHGUIDEPOINTS_ONPOPULATEMESH_OFFSET))(this, DCBLDHOEKCO);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DEBUGPATHGUIDEPOINTS_UPDATE_OFFSET))(this);
		}

		::System::Void AMAILCJDAED(::UnityEngine::UI::VertexHelper* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_DEBUGPATHGUIDEPOINTS_AMAILCJDAED_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void KBMCCJFGBFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_DEBUGPATHGUIDEPOINTS_KBMCCJFGBFI_OFFSET))(this);
		}
	};
}
