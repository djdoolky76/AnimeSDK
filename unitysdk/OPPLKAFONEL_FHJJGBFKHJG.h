#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLAJECKJEPF;
class HDIDGPBAKED;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPPLKAFONEL_FHJJGBFKHJG_AOPMEPCCDIM_OFFSET UNITYSDK_OFFSET(0x116D4310)
#define OPPLKAFONEL_FHJJGBFKHJG_MFHNFIDILPN_OFFSET UNITYSDK_OFFSET(0x116D4330)
#define OPPLKAFONEL_FHJJGBFKHJG__CTOR_OFFSET UNITYSDK_OFFSET(0x116D4300)

inline static constexpr unsigned int OPPLKAFONEL_FHJJGBFKHJG_TypeDefinitionIndex = 69494;

class OPPLKAFONEL_FHJJGBFKHJG : public ::System::Object
{
public:
	::GLAJECKJEPF* JJMGPOKMMAO; // 0x10
	::System::Collections::Generic::List_1<::HDIDGPBAKED*>* MNOCMJPAGCM; // 0x18
	::System::Collections::Generic::List_1<::HDIDGPBAKED*>* ELCGHIHKJLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_FHJJGBFKHJG__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AOPMEPCCDIM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_FHJJGBFKHJG_AOPMEPCCDIM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MFHNFIDILPN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPPLKAFONEL_FHJJGBFKHJG_MFHNFIDILPN_OFFSET))(this);
	}
};
