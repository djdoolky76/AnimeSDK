#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEODBAHJBKB_BMCGKCMOKDN_OFFSET UNITYSDK_OFFSET(0x16B8A530)
#define KEODBAHJBKB_FEFKEHJBGFC_OFFSET UNITYSDK_OFFSET(0x16B8A3D0)
#define KEODBAHJBKB_JNMOCGBBCGH_OFFSET UNITYSDK_OFFSET(0x810460)
#define KEODBAHJBKB__CTOR_OFFSET UNITYSDK_OFFSET(0x3CB2A0)

inline static constexpr unsigned int KEODBAHJBKB_TypeDefinitionIndex = 96439;

struct alignas(4) KEODBAHJBKB
{
	::System::Int32 EIOJEPAAOHL; // 0x10
	::System::Boolean FPOOGLDMGOE; // 0x14

	::System::Void _ctor(::System::Int32 CPHJOACCOKO, ::System::Boolean KHOJEFLCHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KEODBAHJBKB__CTOR_OFFSET))(this, CPHJOACCOKO, KHOJEFLCHLM);
	}

	static ::System::Boolean FEFKEHJBGFC(::System::String* HELNPEIGCPP)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + KEODBAHJBKB_FEFKEHJBGFC_OFFSET))(HELNPEIGCPP);
	}

	::System::Boolean JNMOCGBBCGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KEODBAHJBKB_JNMOCGBBCGH_OFFSET))(this);
	}

	/*
	static ::System::Collections::Generic::List_1<::KEODBAHJBKB>* BMCGKCMOKDN(::System::String* HELNPEIGCPP)
	{
		return ((::System::Collections::Generic::List_1<::KEODBAHJBKB>*(*)(::System::String*))((::PBYTE)hIl2Cpp + KEODBAHJBKB_BMCGKCMOKDN_OFFSET))(HELNPEIGCPP);
	}
	*/
};
