#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class AvatarUIElementColor; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_AVATARUIELEMENTCOLOR_LKDBIIJLKCL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x13312B70)
#define MOLEMOLE_AVATARUIELEMENTCOLOR_LKDBIIJLKCL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x13312B80)
#define MOLEMOLE_AVATARUIELEMENTCOLOR_LKDBIIJLKCL_WRITE_OFFSET UNITYSDK_OFFSET(0x13312D20)
#define MOLEMOLE_AVATARUIELEMENTCOLOR_LKDBIIJLKCL__CTOR_OFFSET UNITYSDK_OFFSET(0x13312E50)

namespace MoleMole
{
	inline static constexpr unsigned int AvatarUIElementColor_LKDBIIJLKCL_TypeDefinitionIndex = 74735;

	class AvatarUIElementColor_LKDBIIJLKCL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARUIELEMENTCOLOR_LKDBIIJLKCL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARUIELEMENTCOLOR_LKDBIIJLKCL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::AvatarUIElementColor*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AvatarUIElementColor*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARUIELEMENTCOLOR_LKDBIIJLKCL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::AvatarUIElementColor*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AvatarUIElementColor*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARUIELEMENTCOLOR_LKDBIIJLKCL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
