#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
namespace System { class String; }

#define CDGKPPPFFFA_HNBFGFEIMEH_HEMNKJKELEL_OFFSET UNITYSDK_OFFSET(0x18F4E4D0)
#define CDGKPPPFFFA_HNBFGFEIMEH_MBACPEPGCIK_OFFSET UNITYSDK_OFFSET(0x18F4E5C0)
#define CDGKPPPFFFA_HNBFGFEIMEH_PKCLNOBLHHA_OFFSET UNITYSDK_OFFSET(0x18F4E7B0)
#define CDGKPPPFFFA_HNBFGFEIMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4E4C0)

inline static constexpr unsigned int CDGKPPPFFFA_HNBFGFEIMEH_TypeDefinitionIndex = 48992;

class CDGKPPPFFFA_HNBFGFEIMEH : public ::System::Object
{
public:
	::System::String* BPEMHFLALPI; // 0x10
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HNBFGFEIMEH__CTOR_OFFSET))(this);
	}

	::System::String* HEMNKJKELEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HNBFGFEIMEH_HEMNKJKELEL_OFFSET))(this);
	}

	::System::String* MBACPEPGCIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HNBFGFEIMEH_MBACPEPGCIK_OFFSET))(this);
	}

	::System::Boolean PKCLNOBLHHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_HNBFGFEIMEH_PKCLNOBLHHA_OFFSET))(this);
	}
};
