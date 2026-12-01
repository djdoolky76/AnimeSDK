#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

class DEDILMMFFCJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KNNDDKCGCLK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10BCA2B0)
#define KNNDDKCGCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCA250)

inline static constexpr unsigned int KNNDDKCGCLK_TypeDefinitionIndex = 74615;

class KNNDDKCGCLK : public ::System::EventArgs
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* EFLDMFCPIEJ; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::UInt32>* NDHLFOCHNOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + KNNDDKCGCLK__CTOR_OFFSET))(this, NDHLFOCHNOL);
	}

	::DEDILMMFFCJ* DFKGBHLNJNB()
	{
		return ((::DEDILMMFFCJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNNDDKCGCLK_DFKGBHLNJNB_OFFSET))(this);
	}
};
