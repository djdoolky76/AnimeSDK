#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMBAPFKACIE.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDAOPIEPKFH__CCTOR_OFFSET UNITYSDK_OFFSET(0x179F95A0)
#define BDAOPIEPKFH__CTOR_OFFSET UNITYSDK_OFFSET(0x179F9590)

inline static constexpr unsigned int BDAOPIEPKFH_TypeDefinitionIndex = 52091;

class BDAOPIEPKFH : public ::System::Object
{
public:
	static ::BDAOPIEPKFH** StaticGet_CCEECIOJPNO()
	{
		return (::BDAOPIEPKFH**)Il2CppClass::FromTypeDefinitionIndex(BDAOPIEPKFH_TypeDefinitionIndex)->GetStaticField(0x3D420);
	}
	::System::Collections::Generic::List_1<::DMBAPFKACIE>* MCEMKBFEBLP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDAOPIEPKFH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDAOPIEPKFH__CCTOR_OFFSET))();
	}
};
