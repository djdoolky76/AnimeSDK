#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class IOMBLOPLJAF;
template <typename T1, typename T2> class NFALOIBNHMP_2;

#define MMNMOBHIOPF_BEPDJAPCLLE_OFFSET UNITYSDK_OFFSET(0x1360B9C0)
#define MMNMOBHIOPF_FNCFNEAGMOD_OFFSET UNITYSDK_OFFSET(0x1360B9D0)
#define MMNMOBHIOPF_LDLAGIKAFFG_OFFSET UNITYSDK_OFFSET(0x1360B9B0)
#define MMNMOBHIOPF_MACCGGKMGOO_OFFSET UNITYSDK_OFFSET(0x1360B9A0)
#define MMNMOBHIOPF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1360B8F0)
#define MMNMOBHIOPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1360B990)

inline static constexpr unsigned int MMNMOBHIOPF_TypeDefinitionIndex = 73922;

class MMNMOBHIOPF : public ::NDJMLGEEHAC
{
public:
	::NFALOIBNHMP_2<::System::UInt32, ::System::UInt32>* _IPMACDDPKOK_k__BackingField; // 0x88
	::NFALOIBNHMP_2<::IOMBLOPLJAF*, ::System::UInt32>* _FLOPGOEDJEC_k__BackingField; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNMOBHIOPF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNMOBHIOPF_ONCREATEPROPERTY_OFFSET))(this);
	}

	::NFALOIBNHMP_2<::System::UInt32, ::System::UInt32>* MACCGGKMGOO()
	{
		return ((::NFALOIBNHMP_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNMOBHIOPF_MACCGGKMGOO_OFFSET))(this);
	}

	::System::Void LDLAGIKAFFG(::NFALOIBNHMP_2<::IOMBLOPLJAF*, ::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NFALOIBNHMP_2<::IOMBLOPLJAF*, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MMNMOBHIOPF_LDLAGIKAFFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BEPDJAPCLLE(::NFALOIBNHMP_2<::System::UInt32, ::System::UInt32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NFALOIBNHMP_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MMNMOBHIOPF_BEPDJAPCLLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::NFALOIBNHMP_2<::IOMBLOPLJAF*, ::System::UInt32>* FNCFNEAGMOD()
	{
		return ((::NFALOIBNHMP_2<::IOMBLOPLJAF*, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMNMOBHIOPF_FNCFNEAGMOD_OFFSET))(this);
	}
};
