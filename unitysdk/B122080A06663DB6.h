#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/InfoMessageType.h"

namespace System { class String; }

#define B122080A06663DB6_A20DF4E99747C1C7_OFFSET UNITYSDK_OFFSET(0x13D17E70)
#define B122080A06663DB6_A7B36919761383B6_OFFSET UNITYSDK_OFFSET(0x13D17E80)
#define B122080A06663DB6_A955070B583B6567_OFFSET UNITYSDK_OFFSET(0x13D17E50)
#define B122080A06663DB6_E58D4EDCF4B500A4_OFFSET UNITYSDK_OFFSET(0x13D17E90)
#define B122080A06663DB6__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17E40)
#define B122080A06663DB6__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17E60)
#define B122080A06663DB6__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17E30)

inline static constexpr unsigned int B122080A06663DB6_TypeDefinitionIndex = 59991;

class B122080A06663DB6 : public ::System::Attribute
{
public:
	::System::String* B3E4C14D7558FFCC; // 0x10
	::System::String* A54350E9B6E4704B; // 0x18
	::System::String* BBBE28EDF8A645E2; // 0x20
	::miHoYo::HYG::EditorAttr::InfoMessageType A8FCBDC0D7BB5A0B; // 0x28
	::System::Boolean ECEA8E5638333C9C; // 0x2C
	::System::Boolean FA4C48EC3706178E; // 0x2D
	::System::Boolean F620BEFA582C34C2; // 0x2E

	::System::Void _ctor(::System::String* FB8DE5CB89BC8E69, ::System::String* F0D5691826DDC1BF, ::miHoYo::HYG::EditorAttr::InfoMessageType E513B9D8AA9B046A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::miHoYo::HYG::EditorAttr::InfoMessageType))((::PBYTE)hIl2Cpp + B122080A06663DB6__CTOR_OFFSET))(this, FB8DE5CB89BC8E69, F0D5691826DDC1BF, E513B9D8AA9B046A);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B122080A06663DB6__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::String* FB8DE5CB89BC8E69, ::System::String* E4F2DCCA5EBA2BCF, ::miHoYo::HYG::EditorAttr::InfoMessageType E513B9D8AA9B046A, ::System::Boolean E93E22669C4C8579)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::miHoYo::HYG::EditorAttr::InfoMessageType, ::System::Boolean))((::PBYTE)hIl2Cpp + B122080A06663DB6__CTOR_2_OFFSET))(this, FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF, E513B9D8AA9B046A, E93E22669C4C8579);
	}

	::System::String* A955070B583B6567()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B122080A06663DB6_A955070B583B6567_OFFSET))(this);
	}

	::System::Boolean A20DF4E99747C1C7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B122080A06663DB6_A20DF4E99747C1C7_OFFSET))(this);
	}

	::System::Void A7B36919761383B6(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B122080A06663DB6_A7B36919761383B6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E58D4EDCF4B500A4(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B122080A06663DB6_E58D4EDCF4B500A4_OFFSET))(this, E195662459BB85EA);
	}
};
