#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DHFMBHADJOC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x19646300)
#define DHFMBHADJOC__CTOR_OFFSET UNITYSDK_OFFSET(0x196462E0)

inline static constexpr unsigned int DHFMBHADJOC_TypeDefinitionIndex = 70569;

class DHFMBHADJOC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BAKFMFFKEDF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* JBGIOGDJJPL; // 0x18
	::System::Int32 BADGBBNNDBA; // 0x20
	::System::Int32 DKAPIDHMENN; // 0x24
	::System::Int32 BDEADEAAFPJ; // 0x28
	::System::Int32 JIFOCOFFLAH; // 0x2C

	::System::Void _ctor(::System::Int32 FKAPCKLFPIP, ::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DHFMBHADJOC__CTOR_OFFSET))(this, FKAPCKLFPIP, AFIGEKDGGDN);
	}

	::System::Void _ctor_1(::System::Int32 FKAPCKLFPIP, ::System::Int32 AFIGEKDGGDN, ::System::Int32 CLNKAKKJGIA, ::System::Int32 NOIBMFMJHLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DHFMBHADJOC__CTOR_1_OFFSET))(this, FKAPCKLFPIP, AFIGEKDGGDN, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
