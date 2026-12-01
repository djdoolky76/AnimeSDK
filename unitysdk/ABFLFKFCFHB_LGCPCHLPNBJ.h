#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class LHBJBALOCAD;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABFLFKFCFHB_LGCPCHLPNBJ_FJNNCDLIIDI_OFFSET UNITYSDK_OFFSET(0x14691480)
#define ABFLFKFCFHB_LGCPCHLPNBJ_LNPKNEKDKLH_OFFSET UNITYSDK_OFFSET(0x14691460)
#define ABFLFKFCFHB_LGCPCHLPNBJ_NPBCCBEADLK_OFFSET UNITYSDK_OFFSET(0x14691470)
#define ABFLFKFCFHB_LGCPCHLPNBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14691450)

inline static constexpr unsigned int ABFLFKFCFHB_LGCPCHLPNBJ_TypeDefinitionIndex = 79084;

class ABFLFKFCFHB_LGCPCHLPNBJ : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18
	::System::Action_1<::System::Collections::Generic::List_1<::LHBJBALOCAD*>*>* ABEGKAGOPFM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_LGCPCHLPNBJ__CTOR_OFFSET))(this);
	}

	::System::Void LNPKNEKDKLH(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_LGCPCHLPNBJ_LNPKNEKDKLH_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void NPBCCBEADLK(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_LGCPCHLPNBJ_NPBCCBEADLK_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FJNNCDLIIDI(::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_LGCPCHLPNBJ_FJNNCDLIIDI_OFFSET))(this, HEIFBEALJEB);
	}
};
