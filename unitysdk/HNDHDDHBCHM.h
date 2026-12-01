#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOFBGJCALKM.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HNDHDDHBCHM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x878020)
#define HNDHDDHBCHM_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x8780A0)
#define HNDHDDHBCHM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x877EC0)
#define HNDHDDHBCHM_EQUALS_OFFSET UNITYSDK_OFFSET(0x877EB0)
#define HNDHDDHBCHM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x19CECE50)
#define HNDHDDHBCHM_FOMLABKAFGI_OFFSET UNITYSDK_OFFSET(0x878280)
#define HNDHDDHBCHM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x19CECEB0)
#define HNDHDDHBCHM_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x877FC0)
#define HNDHDDHBCHM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x877FA0)
#define HNDHDDHBCHM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x878220)
#define HNDHDDHBCHM_JHHKEMMPGOD_OFFSET UNITYSDK_OFFSET(0x878100)
#define HNDHDDHBCHM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x878110)
#define HNDHDDHBCHM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x8781B0)
#define HNDHDDHBCHM_OGPNLCLABIM_OFFSET UNITYSDK_OFFSET(0x878170)
#define HNDHDDHBCHM_OOEFFNHLOAH_OFFSET UNITYSDK_OFFSET(0x878180)
#define HNDHDDHBCHM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x877FD0)
#define HNDHDDHBCHM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x877FB0)
#define HNDHDDHBCHM__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CECDC0)
#define HNDHDDHBCHM__CTOR_OFFSET UNITYSDK_OFFSET(0x877EA0)

inline static constexpr unsigned int HNDHDDHBCHM_TypeDefinitionIndex = 95380;

struct alignas(8) HNDHDDHBCHM
{
	static ::HNDHDDHBCHM* StaticGet_HCEHGMLFIBD()
	{
		return (::HNDHDDHBCHM*)Il2CppClass::FromTypeDefinitionIndex(HNDHDDHBCHM_TypeDefinitionIndex)->GetStaticField(0x38720);
	}
	::System::Collections::Generic::List_1<::EOFBGJCALKM>* PJEFKICDMCN; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::EOFBGJCALKM>* PJEFKICDMCN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::EOFBGJCALKM>*))((::PBYTE)hIl2Cpp + HNDHDDHBCHM__CTOR_OFFSET))(this, PJEFKICDMCN);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNDHDDHBCHM__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::HNDHDDHBCHM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HNDHDDHBCHM))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_TOSTRING_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::EOFBGJCALKM>* GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::EOFBGJCALKM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::HNDHDDHBCHM GOGJODBCPHH, ::HNDHDDHBCHM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::HNDHDDHBCHM, ::HNDHDDHBCHM))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void JHHKEMMPGOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_JHHKEMMPGOD_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::HNDHDDHBCHM GOGJODBCPHH, ::HNDHDDHBCHM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::HNDHDDHBCHM, ::HNDHDDHBCHM))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Void OGPNLCLABIM(::System::Collections::Generic::IEnumerable_1<::EOFBGJCALKM>* CJELBHGHNHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::EOFBGJCALKM>*))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_OGPNLCLABIM_OFFSET))(this, CJELBHGHNHB);
	}

	::System::Void OOEFFNHLOAH(::EOFBGJCALKM BFFBGAGACJL)
	{
		return ((::System::Void(*)(::PVOID, ::EOFBGJCALKM))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_OOEFFNHLOAH_OFFSET))(this, BFFBGAGACJL);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void FOMLABKAFGI(::EOFBGJCALKM BFFBGAGACJL)
	{
		return ((::System::Void(*)(::PVOID, ::EOFBGJCALKM))((::PBYTE)hIl2Cpp + HNDHDDHBCHM_FOMLABKAFGI_OFFSET))(this, BFFBGAGACJL);
	}
};
