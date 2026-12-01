#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MLKKFANAPIJ_EHLDBKAPBIA_AKNIILFMLJK_OFFSET UNITYSDK_OFFSET(0x15D6F810)
#define MLKKFANAPIJ_EHLDBKAPBIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6F800)

inline static constexpr unsigned int MLKKFANAPIJ_EHLDBKAPBIA_TypeDefinitionIndex = 92578;

class MLKKFANAPIJ_EHLDBKAPBIA : public ::System::Object
{
public:
	::System::Int32 BPLODIIHJHG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKKFANAPIJ_EHLDBKAPBIA__CTOR_OFFSET))(this);
	}

	::System::Void AKNIILFMLJK(::System::String* DMAHCDEEPHP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLKKFANAPIJ_EHLDBKAPBIA_AKNIILFMLJK_OFFSET))(this, DMAHCDEEPHP);
	}
};
