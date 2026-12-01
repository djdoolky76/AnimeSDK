#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class GDGCIOPBFLH;
class KCKKPDMPPHD;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILMBHLCGEBL_GOJFDDIBCKF_OFFSET UNITYSDK_OFFSET(0x162362D0)
#define ILMBHLCGEBL_HBKHIPKBLCB_OFFSET UNITYSDK_OFFSET(0x16235E50)
#define ILMBHLCGEBL_KNPHFKGEAJP_OFFSET UNITYSDK_OFFSET(0x16235A60)
#define ILMBHLCGEBL_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x16236530)
#define ILMBHLCGEBL_MPKNDPKJFBE_OFFSET UNITYSDK_OFFSET(0x16236140)
#define ILMBHLCGEBL_NCIIPDPHBCM_OFFSET UNITYSDK_OFFSET(0x162351B0)
#define ILMBHLCGEBL_NHDBGJDIEGN_OFFSET UNITYSDK_OFFSET(0x162357D0)
#define ILMBHLCGEBL_NNKFJHIFCPC_OFFSET UNITYSDK_OFFSET(0x16235BF0)
#define ILMBHLCGEBL_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x16235120)
#define ILMBHLCGEBL__CTOR_OFFSET UNITYSDK_OFFSET(0x162351A0)

inline static constexpr unsigned int ILMBHLCGEBL_TypeDefinitionIndex = 90163;

class ILMBHLCGEBL : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GDGCIOPBFLH*>* AIDCAANBKFB; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OMGICHNJIDJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* ACKCPFHEPLJ; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KCKKPDMPPHD*>* EJIPKDMDLBM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBHLCGEBL__CTOR_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void NCIIPDPHBCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_NCIIPDPHBCM_OFFSET))(this);
	}

	::System::Int32 NHDBGJDIEGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_NHDBGJDIEGN_OFFSET))(this);
	}

	::System::Boolean NNKFJHIFCPC(::System::Int32 MBMCEEICGCL, ::GDGCIOPBFLH*& IHGAHFOMHBF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GDGCIOPBFLH*&))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_NNKFJHIFCPC_OFFSET))(this, MBMCEEICGCL, IHGAHFOMHBF);
	}

	::System::Boolean HBKHIPKBLCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_HBKHIPKBLCB_OFFSET))(this);
	}

	::System::Boolean MPKNDPKJFBE(::System::Int32 NMMEMOGFBMG, ::KCKKPDMPPHD*& AIBBOEMMEEL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCKKPDMPPHD*&))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_MPKNDPKJFBE_OFFSET))(this, NMMEMOGFBMG, AIBBOEMMEEL);
	}

	::System::Boolean KNPHFKGEAJP(::System::Int32 FGLFIIKEACE, ::KCKKPDMPPHD*& AIBBOEMMEEL)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCKKPDMPPHD*&))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_KNPHFKGEAJP_OFFSET))(this, FGLFIIKEACE, AIBBOEMMEEL);
	}

	::System::Boolean GOJFDDIBCKF(::System::Int32 IIMNKINPPME, ::KCKKPDMPPHD*& KFHLIBANNON)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCKKPDMPPHD*&))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_GOJFDDIBCKF_OFFSET))(this, IIMNKINPPME, KFHLIBANNON);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBHLCGEBL_MHJLNELDCEP_OFFSET))(this);
	}
};
