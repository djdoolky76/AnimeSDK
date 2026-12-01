#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EPCDLFEDCBH.h"

namespace System { class Object; }
namespace System { class String; }

#define FHMIFCOBOBL_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x17B926B0)
#define FHMIFCOBOBL_CGECEHLILKI_OFFSET UNITYSDK_OFFSET(0x17B916A0)
#define FHMIFCOBOBL_FGDGIPCEHHE_1_OFFSET UNITYSDK_OFFSET(0x17B926E0)
#define FHMIFCOBOBL_FGDGIPCEHHE_OFFSET UNITYSDK_OFFSET(0x17B91FC0)
#define FHMIFCOBOBL_IEEDACAFCJE_OFFSET UNITYSDK_OFFSET(0x17B91FB0)
#define FHMIFCOBOBL_INBDIPEJJLI_OFFSET UNITYSDK_OFFSET(0x17B92780)
#define FHMIFCOBOBL_LKAGAPKBHJC_OFFSET UNITYSDK_OFFSET(0x17B926D0)
#define FHMIFCOBOBL_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x17B926C0)
#define FHMIFCOBOBL_ONATTACH_OFFSET UNITYSDK_OFFSET(0x17B91610)
#define FHMIFCOBOBL_ONDETACH_OFFSET UNITYSDK_OFFSET(0x17B91A00)
#define FHMIFCOBOBL_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x17B91E70)
#define FHMIFCOBOBL_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x17B927A0)
#define FHMIFCOBOBL_PPPALPIIEPG_OFFSET UNITYSDK_OFFSET(0x17B927B0)
#define FHMIFCOBOBL__CTOR_OFFSET UNITYSDK_OFFSET(0x17B91F70)

inline static constexpr unsigned int FHMIFCOBOBL_TypeDefinitionIndex = 53924;

class FHMIFCOBOBL
{
public:
	::System::Object* _JEMPNKBAPIP_k__BackingField; // 0x28
	::System::Byte _padding0[0x18];
	::System::String* MFKCNBAJLKE; // 0x48
	::System::Boolean _OOBNDKPPBAN_k__BackingField; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_ONDETACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_ONRECYCLE_OFFSET))(this);
	}

	::System::Void IEEDACAFCJE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_IEEDACAFCJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean CGECEHLILKI(::System::UInt32 CGCNECKLAHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_CGECEHLILKI_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Boolean FGDGIPCEHHE(::System::UInt32 CGCNECKLAHH, ::System::String* BLIJFCODHKN, ::EPCDLFEDCBH AMGCEKEHHNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::EPCDLFEDCBH))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_FGDGIPCEHHE_OFFSET))(this, CGCNECKLAHH, BLIJFCODHKN, AMGCEKEHHNM);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_CDOHNFKNHII_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Boolean LKAGAPKBHJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_LKAGAPKBHJC_OFFSET))(this);
	}

	::System::Boolean FGDGIPCEHHE_1(::System::String* BLIJFCODHKN, ::EPCDLFEDCBH AMGCEKEHHNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::EPCDLFEDCBH))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_FGDGIPCEHHE_1_OFFSET))(this, BLIJFCODHKN, AMGCEKEHHNM);
	}

	::System::Object* INBDIPEJJLI()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_INBDIPEJJLI_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void PPPALPIIEPG(::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FHMIFCOBOBL_PPPALPIIEPG_OFFSET))(this, HNKPIJBBEMN);
	}
};
