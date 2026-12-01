#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BGEMAOILGPI;
class CAJPOMFEFDH;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_LDPGJGFPKJL_CGHOKCBOCMK_OFFSET UNITYSDK_OFFSET(0x19919DF0)
#define ABFLFKFCFHB_LDPGJGFPKJL_EIFPCCJLAKL_OFFSET UNITYSDK_OFFSET(0x19919E60)
#define ABFLFKFCFHB_LDPGJGFPKJL__CTOR_OFFSET UNITYSDK_OFFSET(0x19919DE0)

inline static constexpr unsigned int ABFLFKFCFHB_LDPGJGFPKJL_TypeDefinitionIndex = 79077;

class ABFLFKFCFHB_LDPGJGFPKJL : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::BGEMAOILGPI*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_LDPGJGFPKJL__CTOR_OFFSET))(this);
	}

	::System::Void CGHOKCBOCMK(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_LDPGJGFPKJL_CGHOKCBOCMK_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void EIFPCCJLAKL(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_LDPGJGFPKJL_EIFPCCJLAKL_OFFSET))(this, FNBDDGINFIM);
	}
};
