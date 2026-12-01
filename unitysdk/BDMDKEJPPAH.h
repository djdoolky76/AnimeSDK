#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AABIDJKDGLB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDMDKEJPPAH__CTOR_OFFSET UNITYSDK_OFFSET(0x190A2C70)

inline static constexpr unsigned int BDMDKEJPPAH_TypeDefinitionIndex = 17199;

class BDMDKEJPPAH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AABIDJKDGLB*>* CAPBBKDFJDH; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* DDOGNPIGNMB; // 0x18
	::System::Int32 FFDFJCPOLOL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMDKEJPPAH__CTOR_OFFSET))(this);
	}
};
