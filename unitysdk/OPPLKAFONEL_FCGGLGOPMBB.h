#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FIMAHOEBJNF;
class HDIDGPBAKED;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPPLKAFONEL_FCGGLGOPMBB_GDLJJOMDBMJ_OFFSET UNITYSDK_OFFSET(0x19292130)
#define OPPLKAFONEL_FCGGLGOPMBB__CTOR_OFFSET UNITYSDK_OFFSET(0x19292120)

inline static constexpr unsigned int OPPLKAFONEL_FCGGLGOPMBB_TypeDefinitionIndex = 69496;

class OPPLKAFONEL_FCGGLGOPMBB : public ::System::Object
{
public:
	::FIMAHOEBJNF* JJMGPOKMMAO; // 0x10
	::System::Collections::Generic::List_1<::HDIDGPBAKED*>* GCBIKMCOGND; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_FCGGLGOPMBB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GDLJJOMDBMJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_FCGGLGOPMBB_GDLJJOMDBMJ_OFFSET))(this);
	}
};
