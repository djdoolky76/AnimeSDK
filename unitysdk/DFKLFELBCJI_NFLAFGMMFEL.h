#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define DFKLFELBCJI_NFLAFGMMFEL_ECMMPHIPBPL_OFFSET UNITYSDK_OFFSET(0x10435F40)
#define DFKLFELBCJI_NFLAFGMMFEL__CTOR_OFFSET UNITYSDK_OFFSET(0x10435F30)

inline static constexpr unsigned int DFKLFELBCJI_NFLAFGMMFEL_TypeDefinitionIndex = 75402;

class DFKLFELBCJI_NFLAFGMMFEL : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFKLFELBCJI_NFLAFGMMFEL__CTOR_OFFSET))(this);
	}

	::System::Void ECMMPHIPBPL(::System::ValueTuple_2<::System::Boolean, ::System::Int32> FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::Boolean, ::System::Int32>))((::PBYTE)hIl2Cpp + DFKLFELBCJI_NFLAFGMMFEL_ECMMPHIPBPL_OFFSET))(this, FEJGHKDKIIL);
	}
};
