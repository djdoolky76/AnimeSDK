#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AODCMKFNCAA___C_FIBMJHNNNFC_OFFSET UNITYSDK_OFFSET(0x13A97900)
#define AODCMKFNCAA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A978B0)
#define AODCMKFNCAA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A978F0)

inline static constexpr unsigned int AODCMKFNCAA___c_TypeDefinitionIndex = 44406;

class AODCMKFNCAA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AODCMKFNCAA___c_TypeDefinitionIndex)->GetStaticField(0x4ECF0);
	}
	static ::System::Object** StaticGet___9__9_1()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AODCMKFNCAA___c_TypeDefinitionIndex)->GetStaticField(0x4ECF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AODCMKFNCAA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AODCMKFNCAA___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FIBMJHNNNFC(::System::ValueTuple_2<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32> FNAFPLLBPPB)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*, ::System::Int32>))((::PBYTE)hIl2Cpp + AODCMKFNCAA___C_FIBMJHNNNFC_OFFSET))(this, FNAFPLLBPPB);
	}
};
