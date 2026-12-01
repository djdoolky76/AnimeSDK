#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define EMMIBDHJKHJ___C_HBOADMDPMDN_OFFSET UNITYSDK_OFFSET(0x16222E10)
#define EMMIBDHJKHJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16222DC0)
#define EMMIBDHJKHJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16222E00)

inline static constexpr unsigned int EMMIBDHJKHJ___c_TypeDefinitionIndex = 67197;

class EMMIBDHJKHJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::ValueTuple_2<::System::String*, ::System::Object*>>** StaticGet___9__22_11()
	{
		return (::System::Func_1<::System::ValueTuple_2<::System::String*, ::System::Object*>>**)Il2CppClass::FromTypeDefinitionIndex(EMMIBDHJKHJ___c_TypeDefinitionIndex)->GetStaticField(0x4F120);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EMMIBDHJKHJ___c_TypeDefinitionIndex)->GetStaticField(0x4F128);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMMIBDHJKHJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMIBDHJKHJ___C__CTOR_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::String*, ::System::Object*> HBOADMDPMDN()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::Object*>(*)(::PVOID))((::PBYTE)hIl2Cpp + EMMIBDHJKHJ___C_HBOADMDPMDN_OFFSET))(this);
	}
};
