#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NFMGNMOKPHI__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEA0C0)

inline static constexpr unsigned int NFMGNMOKPHI_TypeDefinitionIndex = 57211;

class NFMGNMOKPHI : public ::System::EventArgs
{
public:
	::System::Collections::Generic::List_1<::System::Boolean>* GMKAILDHMJP; // 0x10
	::System::Boolean DFKIJCDHIED; // 0x18
	::System::Boolean PFCMLMKAOIC; // 0x19
	::System::Boolean KHOPADKFKNI; // 0x1A
	::System::Boolean HDJAMEHMDCK; // 0x1B

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMGNMOKPHI__CTOR_OFFSET))(this);
	}
};
