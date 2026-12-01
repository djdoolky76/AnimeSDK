#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole::Config { class AnimatorZoneMuteCameraDither; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERADITHER_FBPHIOPOJEE_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1364C180)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERADITHER_FBPHIOPOJEE_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1364C190)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERADITHER_FBPHIOPOJEE_WRITE_OFFSET UNITYSDK_OFFSET(0x1364C540)
#define MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERADITHER_FBPHIOPOJEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1364C770)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AnimatorZoneMuteCameraDither_FBPHIOPOJEE_TypeDefinitionIndex = 89890;

	class AnimatorZoneMuteCameraDither_FBPHIOPOJEE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERADITHER_FBPHIOPOJEE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERADITHER_FBPHIOPOJEE_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::Config::AnimatorZoneMuteCameraDither*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteCameraDither*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERADITHER_FBPHIOPOJEE_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::Config::AnimatorZoneMuteCameraDither*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AnimatorZoneMuteCameraDither*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ANIMATORZONEMUTECAMERADITHER_FBPHIOPOJEE_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
