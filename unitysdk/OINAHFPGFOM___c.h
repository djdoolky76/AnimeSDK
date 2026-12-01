#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

#define OINAHFPGFOM___C_KILIHGNNLOP_OFFSET UNITYSDK_OFFSET(0x143E0B00)
#define OINAHFPGFOM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143E0AB0)
#define OINAHFPGFOM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143E0AF0)

inline static constexpr unsigned int OINAHFPGFOM___c_TypeDefinitionIndex = 82245;

class OINAHFPGFOM___c : public ::System::Object
{
public:
	static ::UnityEngine::Events::UnityAction_1<::System::Int32>** StaticGet___9__48_0()
	{
		return (::UnityEngine::Events::UnityAction_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(OINAHFPGFOM___c_TypeDefinitionIndex)->GetStaticField(0x52A10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OINAHFPGFOM___c_TypeDefinitionIndex)->GetStaticField(0x52A18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OINAHFPGFOM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OINAHFPGFOM___C__CTOR_OFFSET))(this);
	}

	::System::Void KILIHGNNLOP(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OINAHFPGFOM___C_KILIHGNNLOP_OFFSET))(this, OOFOCBNMLHG);
	}
};
