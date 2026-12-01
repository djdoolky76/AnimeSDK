#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define HMPJPDMIKDD_INKGOJEPODJ__CTOR_OFFSET UNITYSDK_OFFSET(0xD00A6A0)

inline static constexpr unsigned int HMPJPDMIKDD_INKGOJEPODJ_TypeDefinitionIndex = 87766;

class HMPJPDMIKDD_INKGOJEPODJ : public ::System::Object
{
public:
	::UnityEngine::Transform* NMBOOMDBDPJ; // 0x10
	::System::String* CMBFNLNJOJI; // 0x18
	::UnityEngine::Transform* MDICNHHDMDB; // 0x20
	::System::Single MKIGJGFPBPO; // 0x28
	::System::Boolean HMCOCGCPDOO; // 0x2C
	::System::Boolean OGNGIFHJOKG; // 0x2D
	::System::Boolean OIEENHANEHO; // 0x2E
	::System::Byte _padding0[0x1];
	::UnityEngine::Quaternion HHDOBBGFJEC; // 0x30
	::System::Int32 ODCFJLEOPLD; // 0x40
	::UnityEngine::Vector3 IPBGKKLGIEC; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPJPDMIKDD_INKGOJEPODJ__CTOR_OFFSET))(this);
	}
};
