#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOHIPEHGPFI.h"

class AIHEJENFEOH;
class DFOFILDMHIM;
class DNOAIFNCBDE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EKGIEPELFBP_CKBMILPIFEO_OFFSET UNITYSDK_OFFSET(0x1FC3C7B0)
#define EKGIEPELFBP_HKKGIECIKBK_OFFSET UNITYSDK_OFFSET(0x1FC3C170)
#define EKGIEPELFBP_IJJGPNKHGII_OFFSET UNITYSDK_OFFSET(0x1FC3B040)
#define EKGIEPELFBP_LBLEOHFNBNJ_OFFSET UNITYSDK_OFFSET(0x1FC3BEC0)
#define EKGIEPELFBP_MIAGIEADPJN_OFFSET UNITYSDK_OFFSET(0x1FC3AF60)
#define EKGIEPELFBP_NKKALPAPGFL_OFFSET UNITYSDK_OFFSET(0x1FC3B400)
#define EKGIEPELFBP_ONFLMNALHPL_OFFSET UNITYSDK_OFFSET(0x1FC3D010)
#define EKGIEPELFBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3C610)

inline static constexpr unsigned int EKGIEPELFBP_TypeDefinitionIndex = 98401;

class EKGIEPELFBP : public ::EOHIPEHGPFI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::DFOFILDMHIM*>* LJBHIDBCJDH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::AIHEJENFEOH*>*>* DEDEENIOEGF; // 0x40
	::System::UInt64 IHIEECPNOLF; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGIEPELFBP__CTOR_OFFSET))(this);
	}

	::System::Void MIAGIEADPJN(::DNOAIFNCBDE* IBOLJNOHEII)
	{
		return ((::System::Void(*)(::PVOID, ::DNOAIFNCBDE*))((::PBYTE)hIl2Cpp + EKGIEPELFBP_MIAGIEADPJN_OFFSET))(this, IBOLJNOHEII);
	}

	::System::Void IJJGPNKHGII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGIEPELFBP_IJJGPNKHGII_OFFSET))(this);
	}

	::System::Void CKBMILPIFEO(::DNOAIFNCBDE* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DNOAIFNCBDE*))((::PBYTE)hIl2Cpp + EKGIEPELFBP_CKBMILPIFEO_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NKKALPAPGFL(::DNOAIFNCBDE* IBOLJNOHEII)
	{
		return ((::System::Void(*)(::PVOID, ::DNOAIFNCBDE*))((::PBYTE)hIl2Cpp + EKGIEPELFBP_NKKALPAPGFL_OFFSET))(this, IBOLJNOHEII);
	}

	::System::Void ONFLMNALHPL(::DNOAIFNCBDE* IBOLJNOHEII)
	{
		return ((::System::Void(*)(::PVOID, ::DNOAIFNCBDE*))((::PBYTE)hIl2Cpp + EKGIEPELFBP_ONFLMNALHPL_OFFSET))(this, IBOLJNOHEII);
	}

	::System::Void LBLEOHFNBNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGIEPELFBP_LBLEOHFNBNJ_OFFSET))(this);
	}

	::System::Void HKKGIECIKBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKGIEPELFBP_HKKGIECIKBK_OFFSET))(this);
	}
};
