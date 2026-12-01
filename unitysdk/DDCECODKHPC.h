#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDCECODKHPC_CBDCINIAFLB_OFFSET UNITYSDK_OFFSET(0x1E52E010)
#define DDCECODKHPC_CCGMHECEFCO_OFFSET UNITYSDK_OFFSET(0x1E52E6A0)
#define DDCECODKHPC_DHDHGKKGLEB_OFFSET UNITYSDK_OFFSET(0x1E52E600)
#define DDCECODKHPC_GBKIJKKBAOP_OFFSET UNITYSDK_OFFSET(0x1E52E5F0)
#define DDCECODKHPC_JCKGHHMGDJL_OFFSET UNITYSDK_OFFSET(0x1E52E260)
#define DDCECODKHPC_JFHDONAKJOI_OFFSET UNITYSDK_OFFSET(0x1E52E7F0)
#define DDCECODKHPC_PEPEDJCKGKL_OFFSET UNITYSDK_OFFSET(0x1E52E690)
#define DDCECODKHPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E52DF70)

inline static constexpr unsigned int DDCECODKHPC_TypeDefinitionIndex = 35639;

class DDCECODKHPC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* HNFBKBMDCMM; // 0x10
	::System::Boolean JOEJHDDIAOM; // 0x18

	::System::Void _ctor(::System::Boolean CCPNKJCCPKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDCECODKHPC__CTOR_OFFSET))(this, CCPNKJCCPKN);
	}

	::System::Boolean CBDCINIAFLB(::System::String* DFAEJKIBHIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DDCECODKHPC_CBDCINIAFLB_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void JCKGHHMGDJL(::System::Boolean CCPNKJCCPKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDCECODKHPC_JCKGHHMGDJL_OFFSET))(this, CCPNKJCCPKN);
	}

	::System::Boolean GBKIJKKBAOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCECODKHPC_GBKIJKKBAOP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* DHDHGKKGLEB()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDCECODKHPC_DHDHGKKGLEB_OFFSET))(this);
	}

	::System::Void PEPEDJCKGKL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDCECODKHPC_PEPEDJCKGKL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CCGMHECEFCO(::System::String* ILGCCLCKLBP, ::System::Boolean CCPNKJCCPKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DDCECODKHPC_CCGMHECEFCO_OFFSET))(this, ILGCCLCKLBP, CCPNKJCCPKN);
	}

	::System::Void JFHDONAKJOI(::System::Collections::Generic::List_1<::System::String*>* LKCIKILABHL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + DDCECODKHPC_JFHDONAKJOI_OFFSET))(this, LKCIKILABHL);
	}
};
