#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JKOMHMBMLBH_MJBLHBPNCPO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C37BC0)

inline static constexpr unsigned int JKOMHMBMLBH_MJBLHBPNCPO_TypeDefinitionIndex = 15157;

class JKOMHMBMLBH_MJBLHBPNCPO : public ::System::Object
{
public:
	::System::String* CDAAIFNAIMO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* HNOKEHHAJKH; // 0x18
	::System::Boolean HHNIDNDDIKF; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 IMLMFHMFOBI; // 0x24
	::System::Int32 IBCFHHIGMCB; // 0x28
	::System::Int32 FIIKCBHDBCF; // 0x2C
	::System::Int32 LCEPGOEFNCI; // 0x30
	::System::Int32 JKOBCADGBEA; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOMHMBMLBH_MJBLHBPNCPO__CTOR_OFFSET))(this);
	}
};
