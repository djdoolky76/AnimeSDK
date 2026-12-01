#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCCAMOJPNDL.h"

class HMHCJHBMNJH;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NIKBLNEMPII_DPMMDIFAFIM_OFFSET UNITYSDK_OFFSET(0x1E55CB10)
#define NIKBLNEMPII_GDMFPDPLFFJ_OFFSET UNITYSDK_OFFSET(0x1E55CD20)
#define NIKBLNEMPII_GEOILLFDPPJ_OFFSET UNITYSDK_OFFSET(0x1E55CF10)
#define NIKBLNEMPII_NPLKNNDFGBN_1_OFFSET UNITYSDK_OFFSET(0x1E55C980)
#define NIKBLNEMPII__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E558FE0)
#define NIKBLNEMPII__CTOR_OFFSET UNITYSDK_OFFSET(0x1E55C8F0)

inline static constexpr unsigned int NIKBLNEMPII_TypeDefinitionIndex = 35687;

class NIKBLNEMPII : public ::LCCAMOJPNDL
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* DFDOEBDHJFB; // 0x18
	::System::Boolean NGGELBJBCIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKBLNEMPII__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Boolean GJJIIILMOCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIKBLNEMPII__CTOR_1_OFFSET))(this, GJJIIILMOCB);
	}

	::HMHCJHBMNJH* NPLKNNDFGBN_1(::System::Func_1<::System::Collections::IEnumerable*>* JFAEHBKMJHC, ::System::String* NEMKIJAJPDC)
	{
		return ((::HMHCJHBMNJH*(*)(::PVOID, ::System::Func_1<::System::Collections::IEnumerable*>*, ::System::String*))((::PBYTE)hIl2Cpp + NIKBLNEMPII_NPLKNNDFGBN_1_OFFSET))(this, JFAEHBKMJHC, NEMKIJAJPDC);
	}

	::System::Void GDMFPDPLFFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKBLNEMPII_GDMFPDPLFFJ_OFFSET))(this);
	}

	::System::String* DPMMDIFAFIM(::System::String* NEMKIJAJPDC)
	{
		return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NIKBLNEMPII_DPMMDIFAFIM_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::Void GEOILLFDPPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKBLNEMPII_GEOILLFDPPJ_OFFSET))(this);
	}
};
