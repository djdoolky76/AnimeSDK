#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FEE6352B2AEE9D2F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB07CD30)
#define FEE6352B2AEE9D2F__CTOR_OFFSET UNITYSDK_OFFSET(0xB07CCD0)

inline static constexpr unsigned int FEE6352B2AEE9D2F_TypeDefinitionIndex = 6089;

class FEE6352B2AEE9D2F : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* E2C2020211C6EE1D; // 0x10
	::System::Collections::Generic::List_1<::System::Single>* A4881E8710E30983; // 0x18
	::System::Single B7441549251866D2; // 0x20
	::System::Boolean BF8BCEC31C177C45; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEE6352B2AEE9D2F__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEE6352B2AEE9D2F_F9F7B2FD87445509_OFFSET))(this);
	}
};
