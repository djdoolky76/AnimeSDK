#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoUIGameObjectNumber; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x18D0DA00)
#define MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x18D0DA10)
#define MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK_WRITE_OFFSET UNITYSDK_OFFSET(0x18D0DC70)
#define MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x18D0DE30)
#define MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK__CTOR_OFFSET UNITYSDK_OFFSET(0x18D0DDF0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIGameObjectNumber_MIMGPACCPPK_TypeDefinitionIndex = 94206;

	class MonoUIGameObjectNumber_MIMGPACCPPK
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::GameObject*>*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::GameObject*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoUIGameObjectNumber_MIMGPACCPPK_TypeDefinitionIndex)->GetStaticField(0x54470);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Boolean>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoUIGameObjectNumber_MIMGPACCPPK_TypeDefinitionIndex)->GetStaticField(0x54478);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoUIGameObjectNumber_MIMGPACCPPK_TypeDefinitionIndex)->GetStaticField(0x54480);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoUIGameObjectNumber*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoUIGameObjectNumber*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoUIGameObjectNumber*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIGameObjectNumber*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIGAMEOBJECTNUMBER_MIMGPACCPPK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
