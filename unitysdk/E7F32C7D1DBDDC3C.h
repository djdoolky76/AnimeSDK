#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FA27BA88594F432C.h"

class AF08F9A3D113BC56;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E7F32C7D1DBDDC3C_B291D8E1939D0E1C_OFFSET UNITYSDK_OFFSET(0x9EDBE50)
#define E7F32C7D1DBDDC3C_B49A972575B0AB80_OFFSET UNITYSDK_OFFSET(0x9EDBEF0)
#define E7F32C7D1DBDDC3C_E8FF041876DDC51B_OFFSET UNITYSDK_OFFSET(0x9EDBB90)
#define E7F32C7D1DBDDC3C__CTOR_OFFSET UNITYSDK_OFFSET(0x9EDC250)

inline static constexpr unsigned int E7F32C7D1DBDDC3C_TypeDefinitionIndex = 23312;

class E7F32C7D1DBDDC3C
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::AF08F9A3D113BC56*>*>* BC1F531E9CD7A56F; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::FA27BA88594F432C>*>* F3D69DE43D0774FD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7F32C7D1DBDDC3C__CTOR_OFFSET))(this);
	}

	::System::Void E8FF041876DDC51B(::AF08F9A3D113BC56* F07B6055D5A1CF3E, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::AF08F9A3D113BC56*, ::System::UInt64))((::PBYTE)hIl2Cpp + E7F32C7D1DBDDC3C_E8FF041876DDC51B_OFFSET))(this, F07B6055D5A1CF3E, FACD45542242DFC4);
	}

	::System::Void B291D8E1939D0E1C(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E7F32C7D1DBDDC3C_B291D8E1939D0E1C_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void B49A972575B0AB80(::FA27BA88594F432C F07B6055D5A1CF3E, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::FA27BA88594F432C, ::System::UInt64))((::PBYTE)hIl2Cpp + E7F32C7D1DBDDC3C_B49A972575B0AB80_OFFSET))(this, F07B6055D5A1CF3E, FACD45542242DFC4);
	}
};
