#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EKNFMPDKLNG_JJJCOLBNKDC.h"
#include "unitysdk/MIMJPNDPEMP_DLIBNOELIAM.h"

class JIFLHGAPBFA;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIMJPNDPEMP_AHFCNJCMFNN_OFFSET UNITYSDK_OFFSET(0x1D9FD890)
#define MIMJPNDPEMP_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1D9FDC10)
#define MIMJPNDPEMP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1D9FDB70)
#define MIMJPNDPEMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9FD7D0)

inline static constexpr unsigned int MIMJPNDPEMP_TypeDefinitionIndex = 61239;

class MIMJPNDPEMP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* OHGINIKOION; // 0x10
	::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* NNJGABEBLNE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMJPNDPEMP__CTOR_OFFSET))(this);
	}

	::MIMJPNDPEMP_DLIBNOELIAM AHFCNJCMFNN(::EKNFMPDKLNG_JJJCOLBNKDC& JCACBMCIHFB)
	{
		return ((::MIMJPNDPEMP_DLIBNOELIAM(*)(::PVOID, ::EKNFMPDKLNG_JJJCOLBNKDC&))((::PBYTE)hIl2Cpp + MIMJPNDPEMP_AHFCNJCMFNN_OFFSET))(this, JCACBMCIHFB);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMJPNDPEMP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Collections::Generic::List_1<::JIFLHGAPBFA*>* IOCKENHLFOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JIFLHGAPBFA*>*))((::PBYTE)hIl2Cpp + MIMJPNDPEMP_KBMCCJFGBFI_OFFSET))(this, IOCKENHLFOB);
	}
};
