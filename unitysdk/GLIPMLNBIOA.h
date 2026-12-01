#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEFFKDNPHMJ.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GLIPMLNBIOA_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1FC80010)
#define GLIPMLNBIOA_IDBEMGIPOHH_OFFSET UNITYSDK_OFFSET(0x1FC80390)
#define GLIPMLNBIOA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC7FF70)

inline static constexpr unsigned int GLIPMLNBIOA_TypeDefinitionIndex = 34956;

class GLIPMLNBIOA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::Action_2<::MEFFKDNPHMJ, ::System::Object*>*>*>** StaticGet_OPGPDMHMDKD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Collections::Generic::List_1<::System::Action_2<::MEFFKDNPHMJ, ::System::Object*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(GLIPMLNBIOA_TypeDefinitionIndex)->GetStaticField(0x2B470);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLIPMLNBIOA__CCTOR_OFFSET))();
	}

	static ::System::Void CBKLCIHLEOA(::System::Int64 ILGDGCAFACF, ::System::Action_2<::MEFFKDNPHMJ, ::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Int64, ::System::Action_2<::MEFFKDNPHMJ, ::System::Object*>*))((::PBYTE)hIl2Cpp + GLIPMLNBIOA_CBKLCIHLEOA_OFFSET))(ILGDGCAFACF, FBOBPCBMJCP);
	}

	static ::System::Void IDBEMGIPOHH(::System::Int64 ILGDGCAFACF, ::MEFFKDNPHMJ HJOFMOMMPIH, ::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::System::Int64, ::MEFFKDNPHMJ, ::System::Object*))((::PBYTE)hIl2Cpp + GLIPMLNBIOA_IDBEMGIPOHH_OFFSET))(ILGDGCAFACF, HJOFMOMMPIH, CCPFNEJPEPE);
	}
};
