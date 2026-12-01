#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPBNAHGEMIO;
class OOHCOBLEAHK;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define OAGBAHMNEOP___C_CJPMMNDJICJ_OFFSET UNITYSDK_OFFSET(0x15024BD0)
#define OAGBAHMNEOP___C_CKHFIJHJHNP_OFFSET UNITYSDK_OFFSET(0x15024BF0)
#define OAGBAHMNEOP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15024B80)
#define OAGBAHMNEOP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15024BC0)

inline static constexpr unsigned int OAGBAHMNEOP___c_TypeDefinitionIndex = 44978;

class OAGBAHMNEOP___c : public ::System::Object
{
public:
	static ::System::Func_2<::NPBNAHGEMIO*, ::System::Collections::Generic::IEnumerable_1<::OOHCOBLEAHK*>*>** StaticGet___9__93_0()
	{
		return (::System::Func_2<::NPBNAHGEMIO*, ::System::Collections::Generic::IEnumerable_1<::OOHCOBLEAHK*>*>**)Il2CppClass::FromTypeDefinitionIndex(OAGBAHMNEOP___c_TypeDefinitionIndex)->GetStaticField(0x455A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OAGBAHMNEOP___c_TypeDefinitionIndex)->GetStaticField(0x455A8);
	}
	static ::System::Func_2<::OOHCOBLEAHK*, ::System::Single>** StaticGet___9__93_1()
	{
		return (::System::Func_2<::OOHCOBLEAHK*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(OAGBAHMNEOP___c_TypeDefinitionIndex)->GetStaticField(0x455B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAGBAHMNEOP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAGBAHMNEOP___C__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::OOHCOBLEAHK*>* CJPMMNDJICJ(::NPBNAHGEMIO* PKFFCPMDIIM)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::OOHCOBLEAHK*>*(*)(::PVOID, ::NPBNAHGEMIO*))((::PBYTE)hIl2Cpp + OAGBAHMNEOP___C_CJPMMNDJICJ_OFFSET))(this, PKFFCPMDIIM);
	}

	::System::Single CKHFIJHJHNP(::OOHCOBLEAHK* MLAAAOBNKMK)
	{
		return ((::System::Single(*)(::PVOID, ::OOHCOBLEAHK*))((::PBYTE)hIl2Cpp + OAGBAHMNEOP___C_CKHFIJHJHNP_OFFSET))(this, MLAAAOBNKMK);
	}
};
