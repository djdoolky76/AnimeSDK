#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLJPMENGKDL_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x17028A80)
#define NLJPMENGKDL_LKFGEHPMPCB_1_OFFSET UNITYSDK_OFFSET(0x17028B00)
#define NLJPMENGKDL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17028C00)
#define NLJPMENGKDL__CTOR_OFFSET UNITYSDK_OFFSET(0x17028A30)

inline static constexpr unsigned int NLJPMENGKDL_TypeDefinitionIndex = 41805;

class NLJPMENGKDL : public ::System::Object
{
public:
	// static const ::System::Int32 AGAKADFPIIP = 0x20; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MEPCLABEJOI>* DPGAOPKPPMJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJPMENGKDL__CTOR_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB(::System::Int32 EOPKOLKJFNJ, ::MEPCLABEJOI& NKKIKOIKFLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + NLJPMENGKDL_IGBJPLONOJB_OFFSET))(this, EOPKOLKJFNJ, NKKIKOIKFLE);
	}

	::MEPCLABEJOI LKFGEHPMPCB_1(::System::Int32 EOPKOLKJFNJ)
	{
		return ((::MEPCLABEJOI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLJPMENGKDL_LKFGEHPMPCB_1_OFFSET))(this, EOPKOLKJFNJ);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJPMENGKDL_MJPNJNDNLIE_OFFSET))(this);
	}
};
