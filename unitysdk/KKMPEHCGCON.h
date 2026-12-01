#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GKMDNEFCPIN;
class HIOBJPDNJIP;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKMPEHCGCON_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1A6E8FC0)
#define KKMPEHCGCON_DJPMBIDHPGG_OFFSET UNITYSDK_OFFSET(0x1A6E9060)
#define KKMPEHCGCON_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1A6E8E90)
#define KKMPEHCGCON_EOIFGCOOGAH_OFFSET UNITYSDK_OFFSET(0x1A6E93A0)
#define KKMPEHCGCON_HOICAHMAJKH_OFFSET UNITYSDK_OFFSET(0x1A6E8FB0)
#define KKMPEHCGCON_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1A6E8F20)
#define KKMPEHCGCON_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x1A6E8DD0)
#define KKMPEHCGCON_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1A6E8C80)
#define KKMPEHCGCON_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1A6E9070)
#define KKMPEHCGCON__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6E8E10)
#define KKMPEHCGCON__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6E8E80)

inline static constexpr unsigned int KKMPEHCGCON_TypeDefinitionIndex = 51291;

class KKMPEHCGCON : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x89; // 0x0
	::GKMDNEFCPIN* _MKNEIFFBGEA_k__BackingField; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* FALDPJMHDIF; // 0x28
	::HIOBJPDNJIP* MAPNAACMKPC; // 0x30
	::System::Boolean JFIHDIBNLEP; // 0x38
	::System::Boolean NCBLNDLJAHE; // 0x39
	::System::Byte _padding0[0x2];
	::System::UInt32 NALGFBIEDOD; // 0x3C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKMPEHCGCON__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMPEHCGCON__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMPEHCGCON_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMPEHCGCON_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMPEHCGCON_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMPEHCGCON_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void HOICAHMAJKH(::GKMDNEFCPIN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + KKMPEHCGCON_HOICAHMAJKH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMPEHCGCON_DDIGBPNLHBD_OFFSET))(this);
	}

	::GKMDNEFCPIN* DJPMBIDHPGG()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMPEHCGCON_DJPMBIDHPGG_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 DAOPNPALNBM, ::System::UInt32 NALGFBIEDOD, ::GKMDNEFCPIN* GPNGAJHEPEC, ::HIOBJPDNJIP* FLBGADEPNNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::GKMDNEFCPIN*, ::HIOBJPDNJIP*))((::PBYTE)hIl2Cpp + KKMPEHCGCON_PJPMNEMEHCJ_OFFSET))(this, DAOPNPALNBM, NALGFBIEDOD, GPNGAJHEPEC, FLBGADEPNNA);
	}

	::System::Void EOIFGCOOGAH(::System::Collections::Generic::HashSet_1<::System::Int32>* NEMKFNMCJKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + KKMPEHCGCON_EOIFGCOOGAH_OFFSET))(this, NEMKFNMCJKP);
	}
};
