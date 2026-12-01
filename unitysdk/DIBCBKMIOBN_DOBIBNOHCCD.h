#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DFGABIPGJFE;
class DIBCBKMIOBN;

#define DIBCBKMIOBN_DOBIBNOHCCD__CTOR_OFFSET UNITYSDK_OFFSET(0x20CEBAF0)

inline static constexpr unsigned int DIBCBKMIOBN_DOBIBNOHCCD_TypeDefinitionIndex = 98954;

class DIBCBKMIOBN_DOBIBNOHCCD : public ::System::Object
{
public:
	::DIBCBKMIOBN* FNBOEMNMCMG; // 0x10
	::DFGABIPGJFE* GKLLGGAELNG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIBCBKMIOBN_DOBIBNOHCCD__CTOR_OFFSET))(this);
	}
};
