#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace HYGProtoTool { class ItemFilterList; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A0D7F4415C944A46_AAABFF9019C56AFC_OFFSET UNITYSDK_OFFSET(0xC3B1040)
#define A0D7F4415C944A46_E041DE944273EEBD_OFFSET UNITYSDK_OFFSET(0xC3B0CF0)
#define A0D7F4415C944A46_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xC3B13F0)
#define A0D7F4415C944A46__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B1370)

inline static constexpr unsigned int A0D7F4415C944A46_TypeDefinitionIndex = 12638;

class A0D7F4415C944A46 : public ::miHoYo::HYG::BaseModule
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::HYGProtoTool::ItemFilterList*>*>* BF9338530F3F2A3E; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D7F4415C944A46__CTOR_OFFSET))(this);
	}

	::System::Boolean E041DE944273EEBD(::System::UInt32 F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A0D7F4415C944A46_E041DE944273EEBD_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A0D7F4415C944A46_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void AAABFF9019C56AFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D7F4415C944A46_AAABFF9019C56AFC_OFFSET))(this);
	}
};
