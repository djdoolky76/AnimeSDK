#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOATTACHMENTCENTERDITHER_HIJNPBADAMP_OFFSET UNITYSDK_OFFSET(0x17D2FF40)
#define MOLEMOLE_MONOATTACHMENTCENTERDITHER_KKGILHDHOLH_OFFSET UNITYSDK_OFFSET(0x17D2FD30)
#define MOLEMOLE_MONOATTACHMENTCENTERDITHER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17D2FBF0)
#define MOLEMOLE_MONOATTACHMENTCENTERDITHER_LMKHGJEPCCJ_OFFSET UNITYSDK_OFFSET(0x17D2FC70)
#define MOLEMOLE_MONOATTACHMENTCENTERDITHER_PDNOINLCNPP_OFFSET UNITYSDK_OFFSET(0x17D30320)
#define MOLEMOLE_MONOATTACHMENTCENTERDITHER__CTOR_OFFSET UNITYSDK_OFFSET(0x17D2FCE0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoAttachmentCenterDither_TypeDefinitionIndex = 51915;

	class MonoAttachmentCenterDither : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean AALJHNOCMNL; // 0x18
		::System::Boolean IsOpen; // 0x19
		::System::Byte _padding0[0x6];
		::UnityEngine::Transform* CenterTrans; // 0x20
		::System::Single Range; // 0x28
		::System::Single Fade; // 0x2C
		::System::Single CenterMinAlpha; // 0x30
		::System::Boolean GKJEFNFMAPB; // 0x34
		::System::Byte _padding1[0x3];
		::System::Collections::Generic::List_1<::UnityEngine::Material*>* EGHJDJFOEJI; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOATTACHMENTCENTERDITHER__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOATTACHMENTCENTERDITHER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void KKGILHDHOLH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOATTACHMENTCENTERDITHER_KKGILHDHOLH_OFFSET))(this);
		}

		::System::Void HIJNPBADAMP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOATTACHMENTCENTERDITHER_HIJNPBADAMP_OFFSET))(this);
		}

		::System::Void PDNOINLCNPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOATTACHMENTCENTERDITHER_PDNOINLCNPP_OFFSET))(this);
		}

		::System::Void LMKHGJEPCCJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOATTACHMENTCENTERDITHER_LMKHGJEPCCJ_OFFSET))(this);
		}
	};
}
