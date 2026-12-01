#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GMJAOMLNHOJ;

#define GMJAOMLNHOJ_HOCNOGCABOK_AOMKNDOHJHG_OFFSET UNITYSDK_OFFSET(0x13CB5340)
#define GMJAOMLNHOJ_HOCNOGCABOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB5330)

inline static constexpr unsigned int GMJAOMLNHOJ_HOCNOGCABOK_TypeDefinitionIndex = 86841;

class GMJAOMLNHOJ_HOCNOGCABOK : public ::System::Object
{
public:
	::GMJAOMLNHOJ* FNBOEMNMCMG; // 0x10
	::System::Single LMEIBIEJJFK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_HOCNOGCABOK__CTOR_OFFSET))(this);
	}

	::System::Void AOMKNDOHJHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_HOCNOGCABOK_AOMKNDOHJHG_OFFSET))(this);
	}
};
