#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class UIAvatarAnimatorParamsSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UIAVATARANIMATORPARAMSSETTING_EOJDOKBPJEL_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C4B5490)
#define MOLEMOLE_UIAVATARANIMATORPARAMSSETTING_EOJDOKBPJEL_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C4B54A0)
#define MOLEMOLE_UIAVATARANIMATORPARAMSSETTING_EOJDOKBPJEL_WRITE_OFFSET UNITYSDK_OFFSET(0x1C4B5850)
#define MOLEMOLE_UIAVATARANIMATORPARAMSSETTING_EOJDOKBPJEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4B5A80)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarAnimatorParamsSetting_EOJDOKBPJEL_TypeDefinitionIndex = 95354;

	class UIAvatarAnimatorParamsSetting_EOJDOKBPJEL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARANIMATORPARAMSSETTING_EOJDOKBPJEL__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARANIMATORPARAMSSETTING_EOJDOKBPJEL_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIAvatarAnimatorParamsSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIAvatarAnimatorParamsSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARANIMATORPARAMSSETTING_EOJDOKBPJEL_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIAvatarAnimatorParamsSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarAnimatorParamsSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARANIMATORPARAMSSETTING_EOJDOKBPJEL_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
