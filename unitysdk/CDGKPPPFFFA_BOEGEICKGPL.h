#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA_MKBIIBHJFIC;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDGKPPPFFFA_BOEGEICKGPL_JCJMFDOGFCN_OFFSET UNITYSDK_OFFSET(0x1679E220)
#define CDGKPPPFFFA_BOEGEICKGPL_PBHHJJBBKKN_OFFSET UNITYSDK_OFFSET(0x1679E180)
#define CDGKPPPFFFA_BOEGEICKGPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1679E170)

inline static constexpr unsigned int CDGKPPPFFFA_BOEGEICKGPL_TypeDefinitionIndex = 49049;

class CDGKPPPFFFA_BOEGEICKGPL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HMCGLFLBJOH; // 0x10
	::CDGKPPPFFFA_MKBIIBHJFIC* JOKIHLJDNPP; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* IBELEMEHAAD; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BOEGEICKGPL__CTOR_OFFSET))(this);
	}

	::System::Void PBHHJJBBKKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BOEGEICKGPL_PBHHJJBBKKN_OFFSET))(this);
	}

	::System::Void JCJMFDOGFCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_BOEGEICKGPL_JCJMFDOGFCN_OFFSET))(this);
	}
};
