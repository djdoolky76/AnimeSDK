#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AIAOOLEMNON_KJDJNAGKMJB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIAOOLEMNON_JHHKEMMPGOD_OFFSET UNITYSDK_OFFSET(0x1D11B420)
#define AIAOOLEMNON_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1D11B4A0)
#define AIAOOLEMNON_NPFDDOCOKEO_OFFSET UNITYSDK_OFFSET(0x1D11B5F0)
#define AIAOOLEMNON_OAHMCCCCIEM_OFFSET UNITYSDK_OFFSET(0x1D11B380)
#define AIAOOLEMNON_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x1D11B510)
#define AIAOOLEMNON__CTOR_OFFSET UNITYSDK_OFFSET(0x1D11B2F0)

inline static constexpr unsigned int AIAOOLEMNON_TypeDefinitionIndex = 55435;

class AIAOOLEMNON : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* HPMHBDJDINP; // 0x10
	::AIAOOLEMNON_KJDJNAGKMJB* ANIGAAIMJGP; // 0x18
	::System::Int32 NDBPNKLPOFP; // 0x20

	::System::Void _ctor(::System::Int32 NNOHHBJEBKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIAOOLEMNON__CTOR_OFFSET))(this, NNOHHBJEBKK);
	}

	::System::Void OAHMCCCCIEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAOOLEMNON_OAHMCCCCIEM_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAOOLEMNON_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void JHHKEMMPGOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAOOLEMNON_JHHKEMMPGOD_OFFSET))(this);
	}

	::System::Void OOEFFNHLOAH(::System::UInt32 FPKAHLPGPBG, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + AIAOOLEMNON_OOEFFNHLOAH_OFFSET))(this, FPKAHLPGPBG, NEMKIJAJPDC);
	}

	::System::Collections::Generic::List_1<::System::Object*>* NPFDDOCOKEO()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAOOLEMNON_NPFDDOCOKEO_OFFSET))(this);
	}
};
