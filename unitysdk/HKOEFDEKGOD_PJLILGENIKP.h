#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKOEFDEKGOD_CABPCGJDJGN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define HKOEFDEKGOD_PJLILGENIKP_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x15CA8850)
#define HKOEFDEKGOD_PJLILGENIKP_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x15CA8760)
#define HKOEFDEKGOD_PJLILGENIKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA8750)

inline static constexpr unsigned int HKOEFDEKGOD_PJLILGENIKP_TypeDefinitionIndex = 96813;

class HKOEFDEKGOD_PJLILGENIKP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* FFGBNLFMLMG; // 0x10
	::System::String* NEMKIJAJPDC; // 0x18
	::UnityEngine::GameObject* JFHAFGNFIDD; // 0x20
	::HKOEFDEKGOD_CABPCGJDJGN EDLHIBBHHIK; // 0x28
	::System::Int32 PNDEIEMJOGK; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_PJLILGENIKP__CTOR_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::UnityEngine::GameObject* MEIFNEALMDK, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>* OFLEEAKOBFG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_PJLILGENIKP_MIGGKCKPLPP_OFFSET))(this, MEIFNEALMDK, OFLEEAKOBFG);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOEFDEKGOD_PJLILGENIKP_CIMGJNBCKKP_OFFSET))(this);
	}
};
