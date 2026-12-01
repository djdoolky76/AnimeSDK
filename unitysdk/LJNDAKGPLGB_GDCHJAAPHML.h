#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/System/Object.h"

class DGOCKLMCBBC;
class LHBJBALOCAD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJNDAKGPLGB_GDCHJAAPHML_HGLGNJJCGJJ_OFFSET UNITYSDK_OFFSET(0x183D6020)
#define LJNDAKGPLGB_GDCHJAAPHML__CTOR_OFFSET UNITYSDK_OFFSET(0x183D6010)

inline static constexpr unsigned int LJNDAKGPLGB_GDCHJAAPHML_TypeDefinitionIndex = 75841;

class LJNDAKGPLGB_GDCHJAAPHML : public ::System::Object
{
public:
	::System::Boolean OMFNLIPGANP; // 0x10
	::System::Boolean BJFLBNPNHFK; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single CLPLAPGIJFC; // 0x14
	::System::Int32 NGCGLGEFADI; // 0x18
	::System::Single HPILIAKKAAI; // 0x1C
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType NICBMGPIDKC; // 0x20
	::System::Int32 KHCPCABDGHJ; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_GDCHJAAPHML__CTOR_OFFSET))(this);
	}

	::System::Void HGLGNJJCGJJ(::DGOCKLMCBBC* KGJJFADDCOI, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>* IPEKJIMJFHO)
	{
		return ((::System::Void(*)(::PVOID, ::DGOCKLMCBBC*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_GDCHJAAPHML_HGLGNJJCGJJ_OFFSET))(this, KGJJFADDCOI, IPEKJIMJFHO);
	}
};
