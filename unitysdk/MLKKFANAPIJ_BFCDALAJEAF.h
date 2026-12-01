#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MLKKFANAPIJ_BFCDALAJEAF_BNKGFBABFLL_OFFSET UNITYSDK_OFFSET(0x16BB72B0)
#define MLKKFANAPIJ_BFCDALAJEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x16BB72A0)

inline static constexpr unsigned int MLKKFANAPIJ_BFCDALAJEAF_TypeDefinitionIndex = 92577;

class MLKKFANAPIJ_BFCDALAJEAF : public ::System::Object
{
public:
	::System::Int32 BPLODIIHJHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKKFANAPIJ_BFCDALAJEAF__CTOR_OFFSET))(this);
	}

	::System::Void BNKGFBABFLL(::System::String* DMAHCDEEPHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLKKFANAPIJ_BFCDALAJEAF_BNKGFBABFLL_OFFSET))(this, DMAHCDEEPHP);
	}
};
