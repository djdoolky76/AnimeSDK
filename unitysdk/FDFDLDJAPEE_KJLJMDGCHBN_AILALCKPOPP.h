#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPNBJCDIDBP;
class MHEGBJEMMHB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T1, typename T2> class OFGJGMMMEKH_2;

#define FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP_CMLEBFLJBBD_OFFSET UNITYSDK_OFFSET(0x173304C0)
#define FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP_FKFLLAFJHGN_OFFSET UNITYSDK_OFFSET(0x173305A0)
#define FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP_PBDCDMLCJIH_OFFSET UNITYSDK_OFFSET(0x17330680)
#define FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1732FAF0)

inline static constexpr unsigned int FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP_TypeDefinitionIndex = 67615;

class FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP : public ::System::Object
{
public:
	::OFGJGMMMEKH_2<::System::Int32, ::MHEGBJEMMHB*>* OIKCEHAAJEA; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::IPNBJCDIDBP*>*>* NHDBPICFFKB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IPNBJCDIDBP*>* CMLEBFLJBBD(::System::Int32 CIPHDCBBIKH)
	{
		return ((::System::Collections::Generic::List_1<::IPNBJCDIDBP*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP_CMLEBFLJBBD_OFFSET))(this, CIPHDCBBIKH);
	}

	::System::Collections::Generic::List_1<::MHEGBJEMMHB*>* FKFLLAFJHGN(::System::Int32 CIPHDCBBIKH)
	{
		return ((::System::Collections::Generic::List_1<::MHEGBJEMMHB*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP_FKFLLAFJHGN_OFFSET))(this, CIPHDCBBIKH);
	}

	::MHEGBJEMMHB* PBDCDMLCJIH(::System::Int32 LCEPGOEFNCI)
	{
		return ((::MHEGBJEMMHB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDFDLDJAPEE_KJLJMDGCHBN_AILALCKPOPP_PBDCDMLCJIH_OFFSET))(this, LCEPGOEFNCI);
	}
};
