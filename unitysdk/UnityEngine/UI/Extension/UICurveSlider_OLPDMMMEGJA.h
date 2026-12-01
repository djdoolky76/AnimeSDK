#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace UnityEngine::UI::Extension { class UICurveSlider; }

#define UNITYENGINE_UI_EXTENSION_UICURVESLIDER_OLPDMMMEGJA_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1662FF80)
#define UNITYENGINE_UI_EXTENSION_UICURVESLIDER_OLPDMMMEGJA_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1662FF90)
#define UNITYENGINE_UI_EXTENSION_UICURVESLIDER_OLPDMMMEGJA_WRITE_OFFSET UNITYSDK_OFFSET(0x166301F0)
#define UNITYENGINE_UI_EXTENSION_UICURVESLIDER_OLPDMMMEGJA__CTOR_OFFSET UNITYSDK_OFFSET(0x16630370)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UICurveSlider_OLPDMMMEGJA_TypeDefinitionIndex = 62108;

	class UICurveSlider_OLPDMMMEGJA
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UICURVESLIDER_OLPDMMMEGJA__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UICURVESLIDER_OLPDMMMEGJA_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::UnityEngine::UI::Extension::UICurveSlider*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UICurveSlider*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UICURVESLIDER_OLPDMMMEGJA_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::UnityEngine::UI::Extension::UICurveSlider*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UICurveSlider*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UICURVESLIDER_OLPDMMMEGJA_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
