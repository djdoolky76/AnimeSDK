#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class DGHAJPOCBMO;
class FCBPDMDCKOL;
class GCIACCICGHL_HBHIFLCGEBG;
class GKOGJGJNABI;
class KNNCJLEMCJA;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GOCCJOEPPPC_1;
template <typename T> class LACHJAJGPHO_1;

#define GCIACCICGHL_CJHCLAHLPEO_1_OFFSET UNITYSDK_OFFSET(0x13890930)
#define GCIACCICGHL_CJHCLAHLPEO_2_OFFSET UNITYSDK_OFFSET(0x13890C10)
#define GCIACCICGHL_CJHCLAHLPEO_OFFSET UNITYSDK_OFFSET(0x138903A0)
#define GCIACCICGHL_DBGJGJFFBPA_OFFSET UNITYSDK_OFFSET(0x13890780)
#define GCIACCICGHL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13890260)
#define GCIACCICGHL_FIHAPPLPPOA_OFFSET UNITYSDK_OFFSET(0x1388F7B0)
#define GCIACCICGHL_HHIGBKJFMPC_OFFSET UNITYSDK_OFFSET(0x13891900)
#define GCIACCICGHL_IJHLPGKIFCE_OFFSET UNITYSDK_OFFSET(0x138904A0)
#define GCIACCICGHL_JOPBMLIGPHK_OFFSET UNITYSDK_OFFSET(0x13892480)
#define GCIACCICGHL_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x13890C00)
#define GCIACCICGHL_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1388EC50)
#define GCIACCICGHL__CTOR_OFFSET UNITYSDK_OFFSET(0x13890390)

inline static constexpr unsigned int GCIACCICGHL_TypeDefinitionIndex = 75982;

class GCIACCICGHL : public ::NDJMLGEEHAC
{
public:
	::GOCCJOEPPPC_1<::System::Boolean>* DCBBGLFFIDO; // 0x88
	::DGHAJPOCBMO* DGJNLGMGPGE; // 0x90
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GOCCJOEPPPC_1<::System::Int32>*>* BMIGNGOMAFL; // 0x98
	::KNNCJLEMCJA* AMABFACICGN; // 0xA0
	::LACHJAJGPHO_1<::System::Object*>* BMBMFCGDJNM; // 0xA8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::GOCCJOEPPPC_1<::System::Int32>*>* EDGPLPKOEMD; // 0xB0
	::GCIACCICGHL_HBHIFLCGEBG* GIIIBLBGLAD; // 0xB8
	::GOCCJOEPPPC_1<::System::Boolean>* JFGCLMEDKCK; // 0xC0
	::System::UInt32 HJCGMCBJIIM; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIACCICGHL__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIACCICGHL_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIACCICGHL_DISPOSE_OFFSET))(this);
	}

	::System::Void CJHCLAHLPEO(::System::Collections::Generic::List_1<::System::Single>* LMIHDOJJEJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + GCIACCICGHL_CJHCLAHLPEO_OFFSET))(this, LMIHDOJJEJL);
	}

	::System::Void IJHLPGKIFCE(::System::Int32 GJAIDBBKNBF, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GCIACCICGHL_IJHLPGKIFCE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Boolean DBGJGJFFBPA(::System::UInt32 NGLHPGHIAAK, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Single&))((::PBYTE)hIl2Cpp + GCIACCICGHL_DBGJGJFFBPA_OFFSET))(this, NGLHPGHIAAK, HNKPIJBBEMN);
	}

	::System::Void CJHCLAHLPEO_1(::GKOGJGJNABI* PHHDCIKMJBO, ::FCBPDMDCKOL* KBLFCDIGCEP)
	{
		return ((::System::Void(*)(::PVOID, ::GKOGJGJNABI*, ::FCBPDMDCKOL*))((::PBYTE)hIl2Cpp + GCIACCICGHL_CJHCLAHLPEO_1_OFFSET))(this, PHHDCIKMJBO, KBLFCDIGCEP);
	}

	::System::Void FIHAPPLPPOA(::System::UInt32 NGLHPGHIAAK, ::System::Int32 OELAPNIMLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + GCIACCICGHL_FIHAPPLPPOA_OFFSET))(this, NGLHPGHIAAK, OELAPNIMLCL);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCIACCICGHL_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void CJHCLAHLPEO_2(::GCIACCICGHL* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::GCIACCICGHL*))((::PBYTE)hIl2Cpp + GCIACCICGHL_CJHCLAHLPEO_2_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Void HHIGBKJFMPC(::GCIACCICGHL* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::GCIACCICGHL*))((::PBYTE)hIl2Cpp + GCIACCICGHL_HHIGBKJFMPC_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Void JOPBMLIGPHK(::System::Int32 OKDEOMJJPMG, ::System::Int32 NJPLEHPCIOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GCIACCICGHL_JOPBMLIGPHK_OFFSET))(this, OKDEOMJJPMG, NJPLEHPCIOK);
	}
};
