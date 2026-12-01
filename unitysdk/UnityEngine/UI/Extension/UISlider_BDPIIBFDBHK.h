#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define UNITYENGINE_UI_EXTENSION_UISLIDER_BDPIIBFDBHK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF0B400)
#define UNITYENGINE_UI_EXTENSION_UISLIDER_BDPIIBFDBHK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DF0B410)
#define UNITYENGINE_UI_EXTENSION_UISLIDER_BDPIIBFDBHK_WRITE_OFFSET UNITYSDK_OFFSET(0x1DF0B670)
#define UNITYENGINE_UI_EXTENSION_UISLIDER_BDPIIBFDBHK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0B7F0)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UISlider_BDPIIBFDBHK_TypeDefinitionIndex = 40423;

	class UISlider_BDPIIBFDBHK
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UISLIDER_BDPIIBFDBHK__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UISLIDER_BDPIIBFDBHK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::UnityEngine::UI::Extension::UISlider*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UISlider*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UISLIDER_BDPIIBFDBHK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::UnityEngine::UI::Extension::UISlider*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UISlider*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UISLIDER_BDPIIBFDBHK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
