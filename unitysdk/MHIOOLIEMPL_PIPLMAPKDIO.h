#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MHIOOLIEMPL_PIPLMAPKDIO__CTOR_OFFSET UNITYSDK_OFFSET(0x148EE5C0)

inline static constexpr unsigned int MHIOOLIEMPL_PIPLMAPKDIO_TypeDefinitionIndex = 76639;

class MHIOOLIEMPL_PIPLMAPKDIO : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* GFJDONEPHID; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* OAPLKIJBJMC; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* NJAPIPADMOG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* LLNJNCJFCFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOOLIEMPL_PIPLMAPKDIO__CTOR_OFFSET))(this);
	}
};
