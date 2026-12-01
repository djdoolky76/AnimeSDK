#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneFootPrint; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13E130E0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13E130F0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB_WRITE_OFFSET UNITYSDK_OFFSET(0x13E135E0)
#define MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E13930)
#define MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB__CTOR_OFFSET UNITYSDK_OFFSET(0x13E138F0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneFootPrint_CGKAMGPHHFB_TypeDefinitionIndex = 91591;

	class AnimatorZoneFootPrint_CGKAMGPHHFB
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneFootPrint_CGKAMGPHHFB_TypeDefinitionIndex)->GetStaticField(0x53470);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneFootPrint_CGKAMGPHHFB_TypeDefinitionIndex)->GetStaticField(0x53478);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneFootPrint*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneFootPrint*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneFootPrint*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneFootPrint*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEFOOTPRINT_CGKAMGPHHFB_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
