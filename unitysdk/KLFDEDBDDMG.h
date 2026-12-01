#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JDNMALPLEKG;
class NDIAMGDCMAB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLFDEDBDDMG_DJAGLAJOCOL_OFFSET UNITYSDK_OFFSET(0x168D0920)
#define KLFDEDBDDMG_EOHJFJMNHEL_OFFSET UNITYSDK_OFFSET(0x168D08A0)
#define KLFDEDBDDMG_INBHBPAIBDB_OFFSET UNITYSDK_OFFSET(0x168D08D0)
#define KLFDEDBDDMG_JEBMLHELBLK_OFFSET UNITYSDK_OFFSET(0x168D08B0)
#define KLFDEDBDDMG_LEAONFDADKD_OFFSET UNITYSDK_OFFSET(0x168D08C0)
#define KLFDEDBDDMG__CTOR_OFFSET UNITYSDK_OFFSET(0x168D0660)

inline static constexpr unsigned int KLFDEDBDDMG_TypeDefinitionIndex = 88541;

class KLFDEDBDDMG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JDNMALPLEKG*>* _BPJONBOHCJE_k__BackingField; // 0x10
	::NDIAMGDCMAB* _KOAOLOOGAKE_k__BackingField; // 0x18

	::System::Void _ctor(::System::Collections::Generic::List_1<::JDNMALPLEKG*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JDNMALPLEKG*>*))((::PBYTE)hIl2Cpp + KLFDEDBDDMG__CTOR_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void EOHJFJMNHEL(::System::Collections::Generic::List_1<::JDNMALPLEKG*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JDNMALPLEKG*>*))((::PBYTE)hIl2Cpp + KLFDEDBDDMG_EOHJFJMNHEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JEBMLHELBLK(::NDIAMGDCMAB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NDIAMGDCMAB*))((::PBYTE)hIl2Cpp + KLFDEDBDDMG_JEBMLHELBLK_OFFSET))(this, HNKPIJBBEMN);
	}

	::NDIAMGDCMAB* LEAONFDADKD()
	{
		return ((::NDIAMGDCMAB*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFDEDBDDMG_LEAONFDADKD_OFFSET))(this);
	}

	::System::Void INBHBPAIBDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFDEDBDDMG_INBHBPAIBDB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JDNMALPLEKG*>* DJAGLAJOCOL()
	{
		return ((::System::Collections::Generic::List_1<::JDNMALPLEKG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFDEDBDDMG_DJAGLAJOCOL_OFFSET))(this);
	}
};
