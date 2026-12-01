#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneRotateBone; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }
namespace Sirenix::Serialization { template <typename T> class Serializer_1; }
namespace System { class Object; }

#define MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1BE91EC0)
#define MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1BE91ED0)
#define MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ_WRITE_OFFSET UNITYSDK_OFFSET(0x1BE92FC0)
#define MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BE93A00)
#define MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE939C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneRotateBone_ELOJLHBKOLJ_TypeDefinitionIndex = 71234;

	class AnimatorZoneRotateBone_ELOJLHBKOLJ
	{
	public:
		static ::Sirenix::Serialization::Serializer_1<::System::Object*>** StaticGet_HHHIINEKFBN()
		{
			return (::Sirenix::Serialization::Serializer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(AnimatorZoneRotateBone_ELOJLHBKOLJ_TypeDefinitionIndex)->GetStaticField(0x498F0);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ__CCTOR_OFFSET))();
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneRotateBone*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneRotateBone*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneRotateBone*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneRotateBone*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEROTATEBONE_ELOJLHBKOLJ_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
