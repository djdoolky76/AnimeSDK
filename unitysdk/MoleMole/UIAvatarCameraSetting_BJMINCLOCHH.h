#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sirenix/Serialization/BufferedString.h"

namespace MoleMole { class UIAvatarCameraSetting; }
namespace Sirenix::Serialization { class IDataReader; }
namespace Sirenix::Serialization { class IDataWriter; }

#define MOLEMOLE_UIAVATARCAMERASETTING_BJMINCLOCHH_GET_MEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x1C42CAF0)
#define MOLEMOLE_UIAVATARCAMERASETTING_BJMINCLOCHH_READMEMBER_OFFSET UNITYSDK_OFFSET(0x1C42CB00)
#define MOLEMOLE_UIAVATARCAMERASETTING_BJMINCLOCHH_WRITE_OFFSET UNITYSDK_OFFSET(0x1C42D900)
#define MOLEMOLE_UIAVATARCAMERASETTING_BJMINCLOCHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C42E120)

namespace MoleMole
{
	inline static constexpr unsigned int UIAvatarCameraSetting_BJMINCLOCHH_TypeDefinitionIndex = 82461;

	class UIAvatarCameraSetting_BJMINCLOCHH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING_BJMINCLOCHH__CTOR_OFFSET))(this);
		}

		::System::Int32 get_MemberCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING_BJMINCLOCHH_GET_MEMBERCOUNT_OFFSET))(this);
		}

		::System::Boolean ReadMember(::MoleMole::UIAvatarCameraSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::BufferedString& NEMKIJAJPDC, ::Sirenix::Serialization::IDataReader* LGALOJGOGBE, ::System::Int32 OBJKBCHDNNO)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIAvatarCameraSetting*&, ::Sirenix::Serialization::BufferedString&, ::Sirenix::Serialization::IDataReader*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING_BJMINCLOCHH_READMEMBER_OFFSET))(this, HNKPIJBBEMN, NEMKIJAJPDC, LGALOJGOGBE, OBJKBCHDNNO);
		}

		::System::Void Write(::MoleMole::UIAvatarCameraSetting*& HNKPIJBBEMN, ::Sirenix::Serialization::IDataWriter* DMINDCGIEDC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarCameraSetting*&, ::Sirenix::Serialization::IDataWriter*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIAVATARCAMERASETTING_BJMINCLOCHH_WRITE_OFFSET))(this, HNKPIJBBEMN, DMINDCGIEDC);
		}
	};
}
