#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EJLOKGPBKJH;

#define BMIBANCAFGN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1834B730)
#define BMIBANCAFGN_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x1834B810)
#define BMIBANCAFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1834B7D0)

inline static constexpr unsigned int BMIBANCAFGN_TypeDefinitionIndex = 74032;

class BMIBANCAFGN : public ::System::Object
{
public:
	::Il2CppArray<::EJLOKGPBKJH*>* EIDIPKIOCOP; // 0x10
	::System::Int32 INDNKNAEFCC; // 0x18
	::System::Boolean OJFNCOBLANK; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIBANCAFGN__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIBANCAFGN_DISPOSE_OFFSET))(this);
	}

	::EJLOKGPBKJH* LKFGEHPMPCB()
	{
		return ((::EJLOKGPBKJH*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIBANCAFGN_LKFGEHPMPCB_OFFSET))(this);
	}
};
