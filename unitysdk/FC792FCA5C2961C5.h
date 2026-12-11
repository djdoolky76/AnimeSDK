#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define FC792FCA5C2961C5_A7B8ADA7121DD83E_OFFSET UNITYSDK_OFFSET(0xB378830)
#define FC792FCA5C2961C5_AB1ED64621F83C91_OFFSET UNITYSDK_OFFSET(0xB378950)
#define FC792FCA5C2961C5_ADB74420311664FF_OFFSET UNITYSDK_OFFSET(0xB377D40)
#define FC792FCA5C2961C5_F0E315EB34CA2B05_OFFSET UNITYSDK_OFFSET(0xB378110)
#define FC792FCA5C2961C5_F588B8B8002C3141_OFFSET UNITYSDK_OFFSET(0xB378270)
#define FC792FCA5C2961C5_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB378630)
#define FC792FCA5C2961C5_FD68D960A740E169_OFFSET UNITYSDK_OFFSET(0xB378000)
#define FC792FCA5C2961C5_FDD4E5B16EBE22DB_OFFSET UNITYSDK_OFFSET(0xB378470)
#define FC792FCA5C2961C5__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3783E0)
#define FC792FCA5C2961C5__CTOR_OFFSET UNITYSDK_OFFSET(0xB378590)

inline static constexpr unsigned int FC792FCA5C2961C5_TypeDefinitionIndex = 7259;

class FC792FCA5C2961C5 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Byte>** StaticGet_A72D479A45084CB9()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(FC792FCA5C2961C5_TypeDefinitionIndex)->GetStaticField(0xC278, 2);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* A26281934C6567BA; // 0x10
	::System::Collections::Generic::Queue_1<::System::Byte>* A8AE0A1AF1BA79C4; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FC792FCA5C2961C5__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Byte>>* ADB74420311664FF()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Byte>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5_ADB74420311664FF_OFFSET))(this);
	}

	::System::Boolean FD68D960A740E169(::System::Int32 E938B93A213691C7, ::System::Byte& E9017D0A9196C5F1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Byte&))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5_FD68D960A740E169_OFFSET))(this, E938B93A213691C7, E9017D0A9196C5F1);
	}

	::System::Boolean F0E315EB34CA2B05(::System::Int32 E938B93A213691C7, ::System::Boolean A22745965382A559)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5_F0E315EB34CA2B05_OFFSET))(this, E938B93A213691C7, A22745965382A559);
	}

	::System::Boolean F588B8B8002C3141(::System::Int32 E938B93A213691C7, ::System::Byte& E9017D0A9196C5F1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Byte&))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5_F588B8B8002C3141_OFFSET))(this, E938B93A213691C7, E9017D0A9196C5F1);
	}

	::System::Boolean FDD4E5B16EBE22DB(::System::Int32 E938B93A213691C7, ::System::Boolean& A22745965382A559)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5_FDD4E5B16EBE22DB_OFFSET))(this, E938B93A213691C7, A22745965382A559);
	}

	::System::Boolean A7B8ADA7121DD83E(::System::Int32 E938B93A213691C7, ::System::Byte& E9017D0A9196C5F1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Byte&))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5_A7B8ADA7121DD83E_OFFSET))(this, E938B93A213691C7, E9017D0A9196C5F1);
	}

	::System::Int32 AB1ED64621F83C91()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5_AB1ED64621F83C91_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC792FCA5C2961C5_F9F7B2FD87445509_OFFSET))(this);
	}
};
