#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFHFNFJHFEA.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class APGMJEIFCAE;
class MHEHLJHDGAO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIGKAHMOCPK_BKPEGBMOCJK_OFFSET UNITYSDK_OFFSET(0x1F19BD10)
#define EIGKAHMOCPK_BLBKEAAMFOM_OFFSET UNITYSDK_OFFSET(0x1F19BC60)
#define EIGKAHMOCPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F19AFB0)
#define EIGKAHMOCPK_GMCPIBMJBAI_OFFSET UNITYSDK_OFFSET(0x1F19B2E0)
#define EIGKAHMOCPK_HDIGHOEPIAL_1_OFFSET UNITYSDK_OFFSET(0x1F19BBE0)
#define EIGKAHMOCPK_HDIGHOEPIAL_OFFSET UNITYSDK_OFFSET(0x1F19BA10)
#define EIGKAHMOCPK_KHACIGAMMFM_OFFSET UNITYSDK_OFFSET(0x1F19B440)
#define EIGKAHMOCPK_KKFIOEGPOPM_OFFSET UNITYSDK_OFFSET(0x1F19AB40)
#define EIGKAHMOCPK_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1F19B570)
#define EIGKAHMOCPK_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1F19AF70)
#define EIGKAHMOCPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F19B2D0)
#define EIGKAHMOCPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F19AE10)

inline static constexpr unsigned int EIGKAHMOCPK_TypeDefinitionIndex = 8081;

class EIGKAHMOCPK
{
public:
	static ::System::Int32* StaticGet_PPHDGCMJBII()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EIGKAHMOCPK_TypeDefinitionIndex)->GetStaticField(0x39E0);
	}
	::System::Collections::Generic::Dictionary_2<::EFHFNFJHFEA, ::MHEHLJHDGAO*>* NIDOLJPLDDG; // 0x10
	::System::Collections::Generic::Dictionary_2<::EFHFNFJHFEA, ::APGMJEIFCAE*>* IFFOPHALOIG; // 0x18
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::EFHFNFJHFEA, ::MHEHLJHDGAO*>>* DOBFLIPEPJI; // 0x20
	::System::Boolean OJFNCOBLANK; // 0x28
	::System::Boolean JHFNFLMIHHO; // 0x29

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGKAHMOCPK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIGKAHMOCPK__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_DISPOSE_OFFSET))(this);
	}

	::System::Boolean GMCPIBMJBAI(::APGMJEIFCAE* GDGOMAGKHDE, ::EFHFNFJHFEA& GLOKBHBFPLB)
	{
		return ((::System::Boolean(*)(::PVOID, ::APGMJEIFCAE*, ::EFHFNFJHFEA&))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_GMCPIBMJBAI_OFFSET))(this, GDGOMAGKHDE, GLOKBHBFPLB);
	}

	::System::Boolean KKFIOEGPOPM(::EFHFNFJHFEA GLOKBHBFPLB, ::APGMJEIFCAE*& GDGOMAGKHDE)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFHFNFJHFEA, ::APGMJEIFCAE*&))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_KKFIOEGPOPM_OFFSET))(this, GLOKBHBFPLB, GDGOMAGKHDE);
	}

	static ::APGMJEIFCAE* KHACIGAMMFM(::System::Int32 EODNLNKHOHF)
	{
		return ((::APGMJEIFCAE*(*)(::System::Int32))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_KHACIGAMMFM_OFFSET))(EODNLNKHOHF);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void HDIGHOEPIAL(::EFHFNFJHFEA GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::EFHFNFJHFEA))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_HDIGHOEPIAL_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void HDIGHOEPIAL_1(::APGMJEIFCAE* GDGOMAGKHDE)
	{
		return ((::System::Void(*)(::PVOID, ::APGMJEIFCAE*))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_HDIGHOEPIAL_1_OFFSET))(this, GDGOMAGKHDE);
	}

	::System::Int32 BLBKEAAMFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_BLBKEAAMFOM_OFFSET))(this);
	}

	::System::Void BKPEGBMOCJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIGKAHMOCPK_BKPEGBMOCJK_OFFSET))(this);
	}
};
