#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoUITimerCounter; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::UI { class Image; }

#define MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x164B8FE0)
#define MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD_READMEMBER_OFFSET UNITYSDK_OFFSET(0x164B8FF0)
#define MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD_WRITE_OFFSET UNITYSDK_OFFSET(0x164B9300)
#define MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD__CCTOR_OFFSET UNITYSDK_OFFSET(0x164B9520)
#define MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD__CTOR_OFFSET UNITYSDK_OFFSET(0x164B94E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUITimerCounter_LLLBLMFKEMD_TypeDefinitionIndex = 49184;

	class MonoUITimerCounter_LLLBLMFKEMD
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoUITimerCounter_LLLBLMFKEMD_TypeDefinitionIndex)->GetStaticField(0x4BB00);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoUITimerCounter_LLLBLMFKEMD_TypeDefinitionIndex)->GetStaticField(0x4BB08);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::UI::Image*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Object*, ::UnityEngine::UI::Image*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoUITimerCounter_LLLBLMFKEMD_TypeDefinitionIndex)->GetStaticField(0x4BB10);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoUITimerCounter*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoUITimerCounter*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoUITimerCounter*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUITimerCounter*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUITIMERCOUNTER_LLLBLMFKEMD_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
