#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LDGLJJOOOKJ;
namespace MoleMole { class TextureSheetAnimCurveParam; }
namespace System { class Action; }

#define LDGLJJOOOKJ_GOBEEIKCGIG_DBCKOHBLKOG_OFFSET UNITYSDK_OFFSET(0x183BD230)
#define LDGLJJOOOKJ_GOBEEIKCGIG_PGBKHMCCJHD_OFFSET UNITYSDK_OFFSET(0x183BD190)
#define LDGLJJOOOKJ_GOBEEIKCGIG__CTOR_OFFSET UNITYSDK_OFFSET(0x183BD180)

inline static constexpr unsigned int LDGLJJOOOKJ_GOBEEIKCGIG_TypeDefinitionIndex = 66508;

class LDGLJJOOOKJ_GOBEEIKCGIG : public ::System::Object
{
public:
	::System::Action* EFBPPCOHMEJ; // 0x10
	::LDGLJJOOOKJ* FNBOEMNMCMG; // 0x18
	::MoleMole::TextureSheetAnimCurveParam* PHNNDKCDBCE; // 0x20
	::System::Int32 BKDAIDCNHPH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_GOBEEIKCGIG__CTOR_OFFSET))(this);
	}

	::System::Void PGBKHMCCJHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_GOBEEIKCGIG_PGBKHMCCJHD_OFFSET))(this);
	}

	::System::Void DBCKOHBLKOG(::System::Single JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_GOBEEIKCGIG_DBCKOHBLKOG_OFFSET))(this, JCNPBHNNIJB);
	}
};
