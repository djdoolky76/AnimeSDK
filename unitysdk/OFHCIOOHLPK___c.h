#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define OFHCIOOHLPK___C_AFIAKGCHNJI_OFFSET UNITYSDK_OFFSET(0x12930430)
#define OFHCIOOHLPK___C_PNPOFLELPEN_OFFSET UNITYSDK_OFFSET(0x12930380)
#define OFHCIOOHLPK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12930330)
#define OFHCIOOHLPK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12930370)

inline static constexpr unsigned int OFHCIOOHLPK___c_TypeDefinitionIndex = 41891;

class OFHCIOOHLPK___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>** StaticGet___9__0_1()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(OFHCIOOHLPK___c_TypeDefinitionIndex)->GetStaticField(0x50020);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OFHCIOOHLPK___c_TypeDefinitionIndex)->GetStaticField(0x50028);
	}
	static ::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>** StaticGet___9__0_2()
	{
		return (::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>**)Il2CppClass::FromTypeDefinitionIndex(OFHCIOOHLPK___c_TypeDefinitionIndex)->GetStaticField(0x50030);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OFHCIOOHLPK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHCIOOHLPK___C__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* PNPOFLELPEN(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OFHCIOOHLPK___C_PNPOFLELPEN_OFFSET))(this, PJDJEOFHLGM);
	}

	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* AFIAKGCHNJI(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OFHCIOOHLPK___C_AFIAKGCHNJI_OFFSET))(this, PJDJEOFHLGM);
	}
};
