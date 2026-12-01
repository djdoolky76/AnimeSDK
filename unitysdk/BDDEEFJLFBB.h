#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class KGIIFCANODM;
class PJOHNPPBOPN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BDDEEFJLFBB__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA8EA0)

inline static constexpr unsigned int BDDEEFJLFBB_TypeDefinitionIndex = 52808;

class BDDEEFJLFBB : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle NJDBDBFHANJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::KGIIFCANODM*>* HOKBKFELGJO; // 0x20
	::PJOHNPPBOPN* HHPKGKDJPMH; // 0x28
	::System::UInt32 CGCNECKLAHH; // 0x30
	::System::Boolean NGKMJFLOCCI; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDEEFJLFBB__CTOR_OFFSET))(this);
	}
};
