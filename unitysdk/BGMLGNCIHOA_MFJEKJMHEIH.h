#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class DGOCKLMCBBC;
class LHBJBALOCAD;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGMLGNCIHOA_MFJEKJMHEIH_EHBCMMIBEEB_OFFSET UNITYSDK_OFFSET(0x16A75870)
#define BGMLGNCIHOA_MFJEKJMHEIH_KAAEHLFLOEN_OFFSET UNITYSDK_OFFSET(0x16A757F0)
#define BGMLGNCIHOA_MFJEKJMHEIH__CTOR_OFFSET UNITYSDK_OFFSET(0x16A757E0)

inline static constexpr unsigned int BGMLGNCIHOA_MFJEKJMHEIH_TypeDefinitionIndex = 79338;

class BGMLGNCIHOA_MFJEKJMHEIH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::LHBJBALOCAD*>* JFNPCALGKOD; // 0x10
	::System::Action_2<::DGOCKLMCBBC*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*>* ABEGKAGOPFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_MFJEKJMHEIH__CTOR_OFFSET))(this);
	}

	::System::Void KAAEHLFLOEN(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_MFJEKJMHEIH_KAAEHLFLOEN_OFFSET))(this, HEIFBEALJEB);
	}

	::System::Void EHBCMMIBEEB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_MFJEKJMHEIH_EHBCMMIBEEB_OFFSET))(this, OOFOCBNMLHG);
	}
};
