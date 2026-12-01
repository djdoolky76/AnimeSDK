#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class MonoUIImageNumberWithKUnity; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1AD5C630)
#define MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1AD5C640)
#define MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK_WRITE_OFFSET UNITYSDK_OFFSET(0x1AD5C7E0)
#define MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AD5C940)
#define MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD5C900)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIImageNumberWithKUnity_BEKPEPBACFK_TypeDefinitionIndex = 92250;

	class MonoUIImageNumberWithKUnity_BEKPEPBACFK
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoUIImageNumberWithKUnity_BEKPEPBACFK_TypeDefinitionIndex)->GetStaticField(0x50DC0);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(MonoUIImageNumberWithKUnity_BEKPEPBACFK_TypeDefinitionIndex)->GetStaticField(0x50DC8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::MonoUIImageNumberWithKUnity*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoUIImageNumberWithKUnity*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::MonoUIImageNumberWithKUnity*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIImageNumberWithKUnity*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIMAGENUMBERWITHKUNITY_BEKPEPBACFK_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
