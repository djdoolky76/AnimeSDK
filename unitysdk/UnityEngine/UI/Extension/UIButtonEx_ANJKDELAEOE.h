#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UIButtonEx; }

#define UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x14CE7F10)
#define UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x14CE7F20)
#define UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE_WRITE_OFFSET UNITYSDK_OFFSET(0x14CE80C0)
#define UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CE8250)
#define UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE8210)

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UIButtonEx_ANJKDELAEOE_TypeDefinitionIndex = 83663;

	class UIButtonEx_ANJKDELAEOE
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIButtonEx_ANJKDELAEOE_TypeDefinitionIndex)->GetStaticField(0x45A70);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::UnityEngine::UI::Extension::UIButtonEx*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonEx*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::UnityEngine::UI::Extension::UIButtonEx*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UIButtonEx*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_EXTENSION_UIBUTTONEX_ANJKDELAEOE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
