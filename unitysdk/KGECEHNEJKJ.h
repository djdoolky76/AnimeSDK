#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Coroutine; }

#define KGECEHNEJKJ_FOMLABKAFGI_1_OFFSET UNITYSDK_OFFSET(0x1B842410)
#define KGECEHNEJKJ_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x1B841F10)
#define KGECEHNEJKJ_LJIFLGNAMEN_OFFSET UNITYSDK_OFFSET(0x1B8422F0)
#define KGECEHNEJKJ_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x1B8420E0)
#define KGECEHNEJKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B841E70)

inline static constexpr unsigned int KGECEHNEJKJ_TypeDefinitionIndex = 73660;

class KGECEHNEJKJ : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::UnityEngine::Coroutine*>** StaticGet_NAGHFFIKDMN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::UnityEngine::Coroutine*>**)Il2CppClass::FromTypeDefinitionIndex(KGECEHNEJKJ_TypeDefinitionIndex)->GetStaticField(0x4B3F0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGECEHNEJKJ__CCTOR_OFFSET))();
	}

	static ::System::Void FOMLABKAFGI(::System::ValueTuple_2<::System::Int32, ::System::Int32> NPEBDKCKMOI)
	{
		return ((::System::Void(*)(::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_FOMLABKAFGI_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Void OOEFFNHLOAH(::System::ValueTuple_2<::System::Int32, ::System::Int32> NPEBDKCKMOI, ::Foundation::ViewObject::ViewObjectHandle LGJOJBKHFPO, ::System::Single INPKFCOKPNG, ::System::Single AODBFIBPJNC, ::System::Single MADFCICDDHA, ::Foundation::ViewObject::ViewObjectHandle KDGLIEKCDJB, ::System::Boolean BCHIADPJOCI)
	{
		return ((::System::Void(*)(::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::Foundation::ViewObject::ViewObjectHandle, ::System::Single, ::System::Single, ::System::Single, ::Foundation::ViewObject::ViewObjectHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_OOEFFNHLOAH_OFFSET))(NPEBDKCKMOI, LGJOJBKHFPO, INPKFCOKPNG, AODBFIBPJNC, MADFCICDDHA, KDGLIEKCDJB, BCHIADPJOCI);
	}

	static ::System::Void FOMLABKAFGI_1(::System::Int32 KIJAEFFKJCP)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_FOMLABKAFGI_1_OFFSET))(KIJAEFFKJCP);
	}

	static ::System::Collections::IEnumerator* LJIFLGNAMEN(::Foundation::ViewObject::ViewObjectHandle LGJOJBKHFPO, ::System::ValueTuple_2<::System::Int32, ::System::Int32> NPEBDKCKMOI, ::System::Single INPKFCOKPNG, ::System::Single AODBFIBPJNC, ::System::Single MADFCICDDHA, ::Foundation::ViewObject::ViewObjectHandle KDGLIEKCDJB, ::System::Boolean BCHIADPJOCI)
	{
		return ((::System::Collections::IEnumerator*(*)(::Foundation::ViewObject::ViewObjectHandle, ::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Single, ::System::Single, ::System::Single, ::Foundation::ViewObject::ViewObjectHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + KGECEHNEJKJ_LJIFLGNAMEN_OFFSET))(LGJOJBKHFPO, NPEBDKCKMOI, INPKFCOKPNG, AODBFIBPJNC, MADFCICDDHA, KDGLIEKCDJB, BCHIADPJOCI);
	}
};
