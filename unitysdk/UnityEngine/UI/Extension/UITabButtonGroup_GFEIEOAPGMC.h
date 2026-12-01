#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP_GFEIEOAPGMC_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF0BAD0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP_GFEIEOAPGMC_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1DF0BAE0)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP_GFEIEOAPGMC_WRITE_OFFSET UNITYSDK_OFFSET(0x1DF0BC80)
#define UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP_GFEIEOAPGMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0BDA0)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UITabButtonGroup_GFEIEOAPGMC_TypeDefinitionIndex = 64566;

	class UITabButtonGroup_GFEIEOAPGMC
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP_GFEIEOAPGMC__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP_GFEIEOAPGMC_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::UnityEngine::UI::Extension::UITabButtonGroup*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UITabButtonGroup*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP_GFEIEOAPGMC_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::UnityEngine::UI::Extension::UITabButtonGroup*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITabButtonGroup*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UITABBUTTONGROUP_GFEIEOAPGMC_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
