#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMGECBJDIFP;
namespace System { template <typename T1, typename T2> class Func_2; }

#define OCGAGFLDHEN__CTOR_OFFSET UNITYSDK_OFFSET(0x158F0080)

inline static constexpr unsigned int OCGAGFLDHEN_TypeDefinitionIndex = 60929;

class OCGAGFLDHEN : public ::System::Object
{
public:
	::OMGECBJDIFP* KBMGLLCFBPD; // 0x10
	::System::Func_2<::System::Boolean, ::System::Boolean>* FCBDLGFILFM; // 0x18
	::System::Int32 IPNOAGDGFHO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCGAGFLDHEN__CTOR_OFFSET))(this);
	}
};
