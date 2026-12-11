#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/InfoMessageType.h"

namespace System { class String; }

#define AFE87D6460D3B697__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17940)
#define AFE87D6460D3B697__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17930)

inline static constexpr unsigned int AFE87D6460D3B697_TypeDefinitionIndex = 59962;

class AFE87D6460D3B697 : public ::System::Attribute
{
public:
	::System::String* EA8833119D5C8675; // 0x10
	::System::String* F68AD88461CE5EA8; // 0x18
	::System::String* AE21DC1CE1241867; // 0x20
	::miHoYo::HYG::EditorAttr::InfoMessageType A6A989D5460BADC4; // 0x28

	::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::String* EDDB982FBB44F6F5, ::miHoYo::HYG::EditorAttr::InfoMessageType F797B02FEF9AD28C, ::System::String* BF06143BA24C6109)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::miHoYo::HYG::EditorAttr::InfoMessageType, ::System::String*))((::PBYTE)hIl2Cpp + AFE87D6460D3B697__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, EDDB982FBB44F6F5, F797B02FEF9AD28C, BF06143BA24C6109);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFE87D6460D3B697__CTOR_1_OFFSET))(this);
	}
};
