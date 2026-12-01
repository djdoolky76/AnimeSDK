#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class BBIMPACGOEO;
class MMJBHPLHKIB;
namespace UnityEngine { class Transform; }

#define OHHGCDJPPEB_OHAGICKOODH_OFFSET UNITYSDK_OFFSET(0x8A1370)

inline static constexpr unsigned int OHHGCDJPPEB_TypeDefinitionIndex = 73457;

struct alignas(8) OHHGCDJPPEB
{
	::MMJBHPLHKIB* LJBPHKDMLCB; // 0x10
	::System::Int32 PKAJKMHHMHK; // 0x18
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* CKHFIIMFBAH; // 0x20
	::BBIMPACGOEO* MFANMAPIGLI; // 0x28

	::System::Void OHAGICKOODH(::MMJBHPLHKIB* LJBPHKDMLCB, ::BBIMPACGOEO* MFANMAPIGLI)
	{
		return ((::System::Void(*)(::PVOID, ::MMJBHPLHKIB*, ::BBIMPACGOEO*))((::PBYTE)hIl2Cpp + OHHGCDJPPEB_OHAGICKOODH_OFFSET))(this, LJBPHKDMLCB, MFANMAPIGLI);
	}
};
