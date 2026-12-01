#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

class DEDILMMFFCJ;
namespace System { class Object; }

#define MAGGHPJKDBD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x217CA040)
#define MAGGHPJKDBD__CTOR_OFFSET UNITYSDK_OFFSET(0x217CA0E0)

inline static constexpr unsigned int MAGGHPJKDBD_TypeDefinitionIndex = 18430;

class MAGGHPJKDBD : public ::System::EventArgs
{
public:
	::System::Object* HNKPIJBBEMN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGGHPJKDBD__CTOR_OFFSET))(this);
	}

	::DEDILMMFFCJ* DFKGBHLNJNB()
	{
		return ((::DEDILMMFFCJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGGHPJKDBD_DFKGBHLNJNB_OFFSET))(this);
	}
};
