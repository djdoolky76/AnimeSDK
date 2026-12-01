#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define UNITYENGINE_UI_EXTENSION_UITOGGLEBUTTON_LNNFCHBCAGN_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x2079DC10)
#define UNITYENGINE_UI_EXTENSION_UITOGGLEBUTTON_LNNFCHBCAGN_READMEMBER_OFFSET UNITYSDK_OFFSET(0x2079DC20)
#define UNITYENGINE_UI_EXTENSION_UITOGGLEBUTTON_LNNFCHBCAGN_WRITE_OFFSET UNITYSDK_OFFSET(0x2079DDC0)
#define UNITYENGINE_UI_EXTENSION_UITOGGLEBUTTON_LNNFCHBCAGN__CTOR_OFFSET UNITYSDK_OFFSET(0x2079DEE0)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UIToggleButton_LNNFCHBCAGN_TypeDefinitionIndex = 82043;

	class UIToggleButton_LNNFCHBCAGN
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITOGGLEBUTTON_LNNFCHBCAGN__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITOGGLEBUTTON_LNNFCHBCAGN_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::UnityEngine::UI::Extension::UIToggleButton*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UIToggleButton*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITOGGLEBUTTON_LNNFCHBCAGN_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::UnityEngine::UI::Extension::UIToggleButton*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIToggleButton*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITOGGLEBUTTON_LNNFCHBCAGN_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
