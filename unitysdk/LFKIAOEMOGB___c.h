#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Photo { class BoneSocketConfig; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LFKIAOEMOGB___C_OLLELFPNKDL_OFFSET UNITYSDK_OFFSET(0x13F358F0)
#define LFKIAOEMOGB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F358A0)
#define LFKIAOEMOGB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13F358E0)

inline static constexpr unsigned int LFKIAOEMOGB___c_TypeDefinitionIndex = 62858;

class LFKIAOEMOGB___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::Photo::BoneSocketConfig*, ::MoleMole::Photo::BoneSocketConfig*>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::MoleMole::Photo::BoneSocketConfig*, ::MoleMole::Photo::BoneSocketConfig*>**)Il2CppClass::FromTypeDefinitionIndex(LFKIAOEMOGB___c_TypeDefinitionIndex)->GetStaticField(0x53380);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFKIAOEMOGB___c_TypeDefinitionIndex)->GetStaticField(0x53388);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFKIAOEMOGB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKIAOEMOGB___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Photo::BoneSocketConfig* OLLELFPNKDL(::MoleMole::Photo::BoneSocketConfig* NLIGAOIEMNM)
	{
		return ((::MoleMole::Photo::BoneSocketConfig*(*)(::PVOID, ::MoleMole::Photo::BoneSocketConfig*))((::PBYTE)hIl2Cpp + LFKIAOEMOGB___C_OLLELFPNKDL_OFFSET))(this, NLIGAOIEMNM);
	}
};
