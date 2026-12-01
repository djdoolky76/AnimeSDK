#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HANDEOPBOIE__CCTOR_OFFSET UNITYSDK_OFFSET(0x188A3960)
#define HANDEOPBOIE__CTOR_OFFSET UNITYSDK_OFFSET(0x188A3950)

inline static constexpr unsigned int HANDEOPBOIE_TypeDefinitionIndex = 61678;

class HANDEOPBOIE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>** StaticGet_AGAKAPJKADF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(HANDEOPBOIE_TypeDefinitionIndex)->GetStaticField(0x3A470);
	}
	// static const ::System::String* KBIMEGGFPJC; // 0x0
	// static const ::System::String* BJJKMDOKAFK; // 0x0
	// static const ::System::Single FDOBBDNCLLL; // 0x0
	// static const ::System::Single BLPCAOCIAPK; // 0x0
	// static const ::System::Single MCPLCKFOKCN; // 0x0
	// static const ::System::Single NGKDLDBKIHJ; // 0x0
	// static const ::System::Single KPNPJPPADKB; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HANDEOPBOIE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HANDEOPBOIE__CCTOR_OFFSET))();
	}
};
