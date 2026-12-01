#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class ICGBHADJBLB;
class LHBJBALOCAD;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POBDALKIHKH_LLOLCHEKAOF_ELENAONCLEO_OFFSET UNITYSDK_OFFSET(0x153BD0A0)
#define POBDALKIHKH_LLOLCHEKAOF_JHFDHJNLLPP_OFFSET UNITYSDK_OFFSET(0x153BD120)
#define POBDALKIHKH_LLOLCHEKAOF__CTOR_OFFSET UNITYSDK_OFFSET(0x153BD090)

inline static constexpr unsigned int POBDALKIHKH_LLOLCHEKAOF_TypeDefinitionIndex = 96484;

class POBDALKIHKH_LLOLCHEKAOF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LHBJBALOCAD*>* JFNPCALGKOD; // 0x10
	::System::Action_2<::ICGBHADJBLB*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*>* ABEGKAGOPFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBDALKIHKH_LLOLCHEKAOF__CTOR_OFFSET))(this);
	}

	::System::Void ELENAONCLEO(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + POBDALKIHKH_LLOLCHEKAOF_ELENAONCLEO_OFFSET))(this, HEIFBEALJEB);
	}

	::System::Void JHFDHJNLLPP(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + POBDALKIHKH_LLOLCHEKAOF_JHFDHJNLLPP_OFFSET))(this, KGJJFADDCOI);
	}
};
