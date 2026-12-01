#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PEAGKFNEMCH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GFFEFNKBLHH__CTOR_OFFSET UNITYSDK_OFFSET(0x168349C0)

inline static constexpr unsigned int GFFEFNKBLHH_TypeDefinitionIndex = 52516;

class GFFEFNKBLHH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::PEAGKFNEMCH*>* ILJBLEFLANJ; // 0x10
	::System::Int32 CBIOLONHIFB; // 0x18
	::System::Int32 MKEABKELHPK; // 0x1C
	::System::Boolean IBGPMBAEDIN; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 FOEMIKJDLCF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFEFNKBLHH__CTOR_OFFSET))(this);
	}
};
