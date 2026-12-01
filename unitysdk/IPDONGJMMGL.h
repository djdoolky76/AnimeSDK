#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IPDONGJMMGL_HAIHHBDMLGO_OFFSET UNITYSDK_OFFSET(0x17842660)
#define IPDONGJMMGL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x178425B0)
#define IPDONGJMMGL_NMEMPKGCJDK_1_OFFSET UNITYSDK_OFFSET(0x17842B10)
#define IPDONGJMMGL_NMEMPKGCJDK_OFFSET UNITYSDK_OFFSET(0x178427D0)
#define IPDONGJMMGL_PNMJLDENFHP_OFFSET UNITYSDK_OFFSET(0x178425A0)
#define IPDONGJMMGL__CTOR_OFFSET UNITYSDK_OFFSET(0x17842510)

inline static constexpr unsigned int IPDONGJMMGL_TypeDefinitionIndex = 60100;

class IPDONGJMMGL : public ::System::Object
{
public:
	// static const ::System::Int32 CFPPHGIDEIN = 0x20; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* DLNIOIAFDFP; // 0x10
	::System::Int32 MHNAGOKONCB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDONGJMMGL__CTOR_OFFSET))(this);
	}

	::System::Int32 PNMJLDENFHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDONGJMMGL_PNMJLDENFHP_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDONGJMMGL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Int32 HAIHHBDMLGO(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IPDONGJMMGL_HAIHHBDMLGO_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::UInt32 NMEMPKGCJDK(::System::Collections::Generic::IEnumerable_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + IPDONGJMMGL_NMEMPKGCJDK_OFFSET))(this, JIABBLMPECO);
	}

	::System::UInt32 NMEMPKGCJDK_1(::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* JIABBLMPECO)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + IPDONGJMMGL_NMEMPKGCJDK_1_OFFSET))(this, JIABBLMPECO);
	}
};
