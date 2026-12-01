#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define IGGOILOHOCP_DFDJCKECJLK_GJDEECCKNCI_OFFSET UNITYSDK_OFFSET(0x7DE400)
#define IGGOILOHOCP_DFDJCKECJLK_JDLIELPFHEE_OFFSET UNITYSDK_OFFSET(0x7DE3F0)
#define IGGOILOHOCP_DFDJCKECJLK_KGNNCPAMNEK_OFFSET UNITYSDK_OFFSET(0x7DE3E0)
#define IGGOILOHOCP_DFDJCKECJLK__CTOR_OFFSET UNITYSDK_OFFSET(0x7DE3B0)

inline static constexpr unsigned int IGGOILOHOCP_DFDJCKECJLK_TypeDefinitionIndex = 76672;

struct alignas(8) IGGOILOHOCP_DFDJCKECJLK
{
	::System::Nullable_1<::System::Int32> EDOIDLGNPOH; // 0x10
	::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>* ECIFDBPJDKL; // 0x18

	::System::Void _ctor(::System::Nullable_1<::System::Int32> PBKCLGOHDCJ, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>* JGNPBACBKGM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + IGGOILOHOCP_DFDJCKECJLK__CTOR_OFFSET))(this, PBKCLGOHDCJ, JGNPBACBKGM);
	}

	::System::String* KGNNCPAMNEK(::System::Boolean AFJFDFOKBHB, ::System::Int32 KDHJOLDINMN)
	{
		return ((::System::String*(*)(::PVOID, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + IGGOILOHOCP_DFDJCKECJLK_KGNNCPAMNEK_OFFSET))(this, AFJFDFOKBHB, KDHJOLDINMN);
	}

	::System::Boolean JDLIELPFHEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_DFDJCKECJLK_JDLIELPFHEE_OFFSET))(this);
	}

	::System::Boolean GJDEECCKNCI(::System::Int32 KDHJOLDINMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IGGOILOHOCP_DFDJCKECJLK_GJDEECCKNCI_OFFSET))(this, KDHJOLDINMN);
	}
};
