#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EKFLKAINBKI;
class LABFINJKOHM;
class NBHPPBMMKEM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OGEPPEFHGAD_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x150366D0)
#define OGEPPEFHGAD__CTOR_OFFSET UNITYSDK_OFFSET(0x15036640)

inline static constexpr unsigned int OGEPPEFHGAD_TypeDefinitionIndex = 97173;

class OGEPPEFHGAD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::NBHPPBMMKEM*>* MEANHDKBHMH; // 0x10
	::EKFLKAINBKI* DFOKOELGOND; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGEPPEFHGAD__CTOR_OFFSET))(this);
	}

	::System::Void AFLDMKGDCAN(::LABFINJKOHM* PHHDCIKMJBO, ::System::Boolean CKHIEGLIJHJ)
	{
		return ((::System::Void(*)(::PVOID, ::LABFINJKOHM*, ::System::Boolean))((::PBYTE)hIl2Cpp + OGEPPEFHGAD_AFLDMKGDCAN_OFFSET))(this, PHHDCIKMJBO, CKHIEGLIJHJ);
	}
};
