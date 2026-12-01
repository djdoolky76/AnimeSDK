#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CABLNCKLPOP;
class CAJPOMFEFDH;
class LHBJBALOCAD;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POBDALKIHKH_CIBIPACLHDH_GJHCKOANPJO_OFFSET UNITYSDK_OFFSET(0x18791140)
#define POBDALKIHKH_CIBIPACLHDH_LFEGCIHAFGI_OFFSET UNITYSDK_OFFSET(0x187911C0)
#define POBDALKIHKH_CIBIPACLHDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18791130)

inline static constexpr unsigned int POBDALKIHKH_CIBIPACLHDH_TypeDefinitionIndex = 96483;

class POBDALKIHKH_CIBIPACLHDH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LHBJBALOCAD*>* JFNPCALGKOD; // 0x10
	::System::Action_2<::CABLNCKLPOP*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*>* ABEGKAGOPFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POBDALKIHKH_CIBIPACLHDH__CTOR_OFFSET))(this);
	}

	::System::Void GJHCKOANPJO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + POBDALKIHKH_CIBIPACLHDH_GJHCKOANPJO_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void LFEGCIHAFGI(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + POBDALKIHKH_CIBIPACLHDH_LFEGCIHAFGI_OFFSET))(this, HEIFBEALJEB);
	}
};
