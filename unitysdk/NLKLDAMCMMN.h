#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NLKLDAMCMMN_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define NLKLDAMCMMN_DIDAEHAHCBH_OFFSET UNITYSDK_OFFSET(0x20E4D220)
#define NLKLDAMCMMN_EBGEBMNPJGD_OFFSET UNITYSDK_OFFSET(0xA09220)
#define NLKLDAMCMMN_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0xA09230)
#define NLKLDAMCMMN_GCAHOKICBND_OFFSET UNITYSDK_OFFSET(0x20E4D1C0)
#define NLKLDAMCMMN_HMFMMMKCIDB_OFFSET UNITYSDK_OFFSET(0x20E4D3F0)
#define NLKLDAMCMMN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0xA09260)
#define NLKLDAMCMMN_LKDNGHEKMKG_OFFSET UNITYSDK_OFFSET(0xA09210)
#define NLKLDAMCMMN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0xA09240)
#define NLKLDAMCMMN_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0xA09250)
#define NLKLDAMCMMN__CTOR_OFFSET UNITYSDK_OFFSET(0xA09200)

inline static constexpr unsigned int NLKLDAMCMMN_TypeDefinitionIndex = 29751;

struct alignas(8) NLKLDAMCMMN
{
	// static const ::System::Int64 HCEHGMLFIBD = 0x7FFFFFFFFFFFFFFF; // 0x0
	// static const ::System::Single JEDNAFMJDNF; // 0x0
	::Il2CppArray<::System::Int64>* FJKCIGBJFJB; // 0x10
	::System::Int32 DKIGNFFCEME; // 0x18
	::System::Int32 EKOMKEKACHJ; // 0x1C
	::System::Int32 DKFGAEAPKKK; // 0x20
	::System::Boolean JGDNEKEPCJF; // 0x24

	::System::Void _ctor(::System::Int32 OMNGCBKIHNC, ::System::Boolean APCGINOKCOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NLKLDAMCMMN__CTOR_OFFSET))(this, OMNGCBKIHNC, APCGINOKCOM);
	}

	static ::System::Int32 GCAHOKICBND(::System::Int32 ONFHHJELJBN)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_GCAHOKICBND_OFFSET))(ONFHHJELJBN);
	}

	::System::Boolean LKDNGHEKMKG(::System::Int64 GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_LKDNGHEKMKG_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void EBGEBMNPJGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_EBGEBMNPJGD_OFFSET))(this);
	}

	static ::System::Int64 HMFMMMKCIDB(::System::Int64 GJAIDBBKNBF)
	{
		return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_HMFMMMKCIDB_OFFSET))(GJAIDBBKNBF);
	}

	::System::Boolean EPGDPKGFLCF(::System::Int64 GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_EPGDPKGFLCF_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean OOEFFNHLOAH(::System::Int64 GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_OOEFFNHLOAH_OFFSET))(this, GJAIDBBKNBF);
	}

	static ::System::Void DIDAEHAHCBH(::Il2CppArray<::System::Int64>* HIIBADFHNCO)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Int64>*))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_DIDAEHAHCBH_OFFSET))(HIIBADFHNCO);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 FBOPNKNOEDP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLKLDAMCMMN_KBMCCJFGBFI_OFFSET))(this, FBOPNKNOEDP);
	}
};
