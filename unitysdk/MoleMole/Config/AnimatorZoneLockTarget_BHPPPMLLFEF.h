#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneLockTarget; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x10871C10)
#define MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF_READMEMBER_OFFSET UNITYSDK_OFFSET(0x10871C20)
#define MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF_WRITE_OFFSET UNITYSDK_OFFSET(0x10872F20)
#define MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x10873A50)
#define MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF__CTOR_OFFSET UNITYSDK_OFFSET(0x10873A10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneLockTarget_BHPPPMLLFEF_TypeDefinitionIndex = 44717;

	class AnimatorZoneLockTarget_BHPPPMLLFEF
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HCKIPAMBPJI()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneLockTarget_BHPPPMLLFEF_TypeDefinitionIndex)->GetStaticField(0x54380);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_PHCLJEIEDNB()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneLockTarget_BHPPPMLLFEF_TypeDefinitionIndex)->GetStaticField(0x54388);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_NEFKFHHFJME()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneLockTarget_BHPPPMLLFEF_TypeDefinitionIndex)->GetStaticField(0x54390);
		}
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneLockTarget_BHPPPMLLFEF_TypeDefinitionIndex)->GetStaticField(0x54398);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneLockTarget*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneLockTarget*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneLockTarget*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneLockTarget*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONELOCKTARGET_BHPPPMLLFEF_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
