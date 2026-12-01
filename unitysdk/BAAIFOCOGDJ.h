#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BAAIFOCOGDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x211F83F0)

inline static constexpr unsigned int BAAIFOCOGDJ_TypeDefinitionIndex = 29699;

class BAAIFOCOGDJ : public ::System::Object
{
public:
	::Il2CppArray<::System::Single>* GLANJOLGPDE; // 0x10
	::Il2CppArray<::BAAIFOCOGDJ*>* CINJEHIBDGB; // 0x18
	::Il2CppArray<::System::Int32>* DHILDCJBNLO; // 0x20
	::System::Int32 KEEONDOBPMI; // 0x28
	::System::Int32 CJNEDLLNAHD; // 0x2C
	::System::Single PELBNGGBOBD; // 0x30
	::System::Int32 AAKPBPEKLBC; // 0x34
	::System::Boolean EKMJEFEPECE; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 BJMPMIDLOJH; // 0x3C
	::System::Single ABJAKKDHANF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAAIFOCOGDJ__CTOR_OFFSET))(this);
	}
};
