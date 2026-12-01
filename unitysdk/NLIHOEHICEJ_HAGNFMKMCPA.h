#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NLIHOEHICEJ_HAGNFMKMCPA__CTOR_OFFSET UNITYSDK_OFFSET(0x132D0B50)

inline static constexpr unsigned int NLIHOEHICEJ_HAGNFMKMCPA_TypeDefinitionIndex = 39361;

class NLIHOEHICEJ_HAGNFMKMCPA : public ::System::Object
{
public:
	::System::String* PJKJOGABDEN; // 0x10
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* GGEPKEMCKLK; // 0x18
	::System::String* CMCKFMMGCOD; // 0x20
	::System::String* FAMJJMFMEAF; // 0x28
	::System::Int32 GOEKDDFIHAM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_HAGNFMKMCPA__CTOR_OFFSET))(this);
	}
};
