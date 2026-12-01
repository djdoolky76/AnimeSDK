#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BACLNLMAGHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE9FFC0)

inline static constexpr unsigned int BACLNLMAGHH_TypeDefinitionIndex = 62895;

class BACLNLMAGHH : public ::System::Object
{
public:
	::System::String* PEAGEACLHJP; // 0x10
	::System::String* KIGEPHBJMGG; // 0x18
	::Foundation::AssetPath DJCJLJNPCMH; // 0x20
	::System::String* PDMHLPDGGEJ; // 0x30
	::System::Int32 PCLEKPPNFPE; // 0x38
	::System::Int32 PAHCDODJKAI; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BACLNLMAGHH__CTOR_OFFSET))(this);
	}
};
