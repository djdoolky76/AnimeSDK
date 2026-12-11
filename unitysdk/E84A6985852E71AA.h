#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/WorldDataFileKind.h"

namespace System { class String; }

#define E84A6985852E71AA_A440E4DDC946CB81_OFFSET UNITYSDK_OFFSET(0xAD84CE0)
#define E84A6985852E71AA_A6D5000446159E16_OFFSET UNITYSDK_OFFSET(0xAD84CD0)
#define E84A6985852E71AA_F5EA48C9EC50DCBE_OFFSET UNITYSDK_OFFSET(0xAD84D10)
#define E84A6985852E71AA_FBAC73CD436D0609_OFFSET UNITYSDK_OFFSET(0xAD84CC0)
#define E84A6985852E71AA_FCFD3F633523B51E_OFFSET UNITYSDK_OFFSET(0xAD84D20)
#define E84A6985852E71AA__CTOR_OFFSET UNITYSDK_OFFSET(0xAD84CF0)

inline static constexpr unsigned int E84A6985852E71AA_TypeDefinitionIndex = 5101;

class E84A6985852E71AA : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* F60F76F67BE24270; // 0x10
	::System::String* A4919C0097796947; // 0x18
	::System::String* F1B29CB8D127C218; // 0x20
	::Il2CppArray<::System::Byte>* ABA11E9EF5236C58; // 0x28
	::miHoYo::HYG::WorldEdit::WorldDataFileKind FF34FEE67B425315; // 0x30

	::System::Void _ctor(::System::String* F664870CE0D5482A, ::miHoYo::HYG::WorldEdit::WorldDataFileKind FCAB619C71D39F7E, ::Il2CppArray<::System::Byte>* F98588FE46C3B68D, ::System::String* FDC7EAD70ACBF7E7, ::Il2CppArray<::System::Byte>* B6F8528AFBF4BCE7)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::WorldEdit::WorldDataFileKind, ::Il2CppArray<::System::Byte>*, ::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + E84A6985852E71AA__CTOR_OFFSET))(this, F664870CE0D5482A, FCAB619C71D39F7E, F98588FE46C3B68D, FDC7EAD70ACBF7E7, B6F8528AFBF4BCE7);
	}

	::Il2CppArray<::System::Byte>* FBAC73CD436D0609()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E84A6985852E71AA_FBAC73CD436D0609_OFFSET))(this);
	}

	::Il2CppArray<::System::Byte>* A6D5000446159E16()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E84A6985852E71AA_A6D5000446159E16_OFFSET))(this);
	}

	::miHoYo::HYG::WorldEdit::WorldDataFileKind A440E4DDC946CB81()
	{
		return ((::miHoYo::HYG::WorldEdit::WorldDataFileKind(*)(::PVOID))((::PBYTE)hIl2Cpp + E84A6985852E71AA_A440E4DDC946CB81_OFFSET))(this);
	}

	::System::String* F5EA48C9EC50DCBE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E84A6985852E71AA_F5EA48C9EC50DCBE_OFFSET))(this);
	}

	::System::String* FCFD3F633523B51E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E84A6985852E71AA_FCFD3F633523B51E_OFFSET))(this);
	}
};
