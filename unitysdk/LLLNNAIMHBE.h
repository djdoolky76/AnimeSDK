#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/DKBHIPOBIJC.h"

class CFGFEBPDEBJ;
template <typename T> class LACHJAJGPHO_1;
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PPOPMLBLPJN_1;

#define LLLNNAIMHBE_BPKCFJMDBDG_OFFSET UNITYSDK_OFFSET(0x13F59E90)
#define LLLNNAIMHBE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13F59960)
#define LLLNNAIMHBE_KELLMOIMONP_OFFSET UNITYSDK_OFFSET(0x13F59B50)
#define LLLNNAIMHBE_LEEHHJFDKKE_OFFSET UNITYSDK_OFFSET(0x13F5A340)
#define LLLNNAIMHBE_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x13F599B0)
#define LLLNNAIMHBE_OBEGPIPNIEF_OFFSET UNITYSDK_OFFSET(0x13F599C0)
#define LLLNNAIMHBE_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x13F59D20)
#define LLLNNAIMHBE_OLFDFNIPDIE_OFFSET UNITYSDK_OFFSET(0x13F59E60)
#define LLLNNAIMHBE_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x13F59810)
#define LLLNNAIMHBE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F59660)

inline static constexpr unsigned int LLLNNAIMHBE_TypeDefinitionIndex = 84672;

class LLLNNAIMHBE : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* IEFMBDPHDFD; // 0x88
	::PPOPMLBLPJN_1<::System::Boolean>* IOJOIOELIJA; // 0x90
	::LACHJAJGPHO_1<::System::Int32>* KBMHBFIOJAP; // 0x98
	::PPOPMLBLPJN_1<::System::Boolean>* HIKKDGHFNEF; // 0xA0
	::OFFOKECEPFF_1<::System::Int32>* OKHANAKNELK; // 0xA8

	::System::Void _ctor(::LACHJAJGPHO_1<::System::Int32>* KBMHBFIOJAP, ::OFFOKECEPFF_1<::System::Int32>* OEKLDIKECDB)
	{
		return ((::System::Void(*)(::PVOID, ::LACHJAJGPHO_1<::System::Int32>*, ::OFFOKECEPFF_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LLLNNAIMHBE__CTOR_OFFSET))(this, KBMHBFIOJAP, OEKLDIKECDB);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_DISPOSE_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Boolean OBEGPIPNIEF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_OBEGPIPNIEF_OFFSET))(this);
	}

	::System::Boolean KELLMOIMONP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_KELLMOIMONP_OFFSET))(this);
	}

	::System::Boolean OLFDFNIPDIE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_OLFDFNIPDIE_OFFSET))(this);
	}

	::CFGFEBPDEBJ* OLCNOHFOOAE()
	{
		return ((::CFGFEBPDEBJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Void LEEHHJFDKKE(::DKBHIPOBIJC& OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_LEEHHJFDKKE_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Boolean BPKCFJMDBDG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLNNAIMHBE_BPKCFJMDBDG_OFFSET))(this);
	}
};
