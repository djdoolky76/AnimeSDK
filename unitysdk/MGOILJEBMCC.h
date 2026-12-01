#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDCPIHGJFAL.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MGOILJEBMCC_BLNFCLBBMAE_OFFSET UNITYSDK_OFFSET(0x15D5BAA0)
#define MGOILJEBMCC_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15D5BC80)
#define MGOILJEBMCC_HOJMEAMHPEP_OFFSET UNITYSDK_OFFSET(0x15D5BFF0)
#define MGOILJEBMCC_INIEKIABMDA_OFFSET UNITYSDK_OFFSET(0x15D5BB50)
#define MGOILJEBMCC_JPGOFEDBONM_OFFSET UNITYSDK_OFFSET(0x15D5BB10)
#define MGOILJEBMCC_NCMNBJJLHGG_OFFSET UNITYSDK_OFFSET(0x15D5C000)
#define MGOILJEBMCC_ODNPLCMMFGJ_OFFSET UNITYSDK_OFFSET(0x15D5BB00)
#define MGOILJEBMCC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D5BD20)
#define MGOILJEBMCC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D5BCE0)

inline static constexpr unsigned int MGOILJEBMCC_TypeDefinitionIndex = 61703;

class MGOILJEBMCC
{
public:
	static ::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Int32>** StaticGet_APAKMFKDNOH()
	{
		return (::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MGOILJEBMCC_TypeDefinitionIndex)->GetStaticField(0x55010);
	}
	// static const ::System::Int32 AOAELPHGHHH = 0x1E; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOILJEBMCC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MGOILJEBMCC__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Int32>* BLNFCLBBMAE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::FDCPIHGJFAL, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOILJEBMCC_BLNFCLBBMAE_OFFSET))(this);
	}

	::System::Int32 ODNPLCMMFGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOILJEBMCC_ODNPLCMMFGJ_OFFSET))(this);
	}

	::FDCPIHGJFAL JPGOFEDBONM()
	{
		return ((::FDCPIHGJFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOILJEBMCC_JPGOFEDBONM_OFFSET))(this);
	}

	::System::Int32 INIEKIABMDA(::FDCPIHGJFAL CDMMNDLMPCM)
	{
		return ((::System::Int32(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MGOILJEBMCC_INIEKIABMDA_OFFSET))(this, CDMMNDLMPCM);
	}

	::System::Int32 FBJAEFIDKAG(::FDCPIHGJFAL BIEMAHMEEOM, ::FDCPIHGJFAL KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::FDCPIHGJFAL, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MGOILJEBMCC_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Int32 HOJMEAMHPEP(::FDCPIHGJFAL JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::FDCPIHGJFAL))((::PBYTE)hIl2Cpp + MGOILJEBMCC_HOJMEAMHPEP_OFFSET))(this, JHCNJMPAMGC);
	}

	::FDCPIHGJFAL NCMNBJJLHGG()
	{
		return ((::FDCPIHGJFAL(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOILJEBMCC_NCMNBJJLHGG_OFFSET))(this);
	}
};
