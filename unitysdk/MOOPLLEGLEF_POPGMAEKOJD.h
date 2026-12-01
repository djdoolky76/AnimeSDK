#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOOPLLEGLEF_POPGMAEKOJD_PFOCCMOIPHK_OFFSET UNITYSDK_OFFSET(0x14921CD0)
#define MOOPLLEGLEF_POPGMAEKOJD__CTOR_OFFSET UNITYSDK_OFFSET(0x14921CC0)

inline static constexpr unsigned int MOOPLLEGLEF_POPGMAEKOJD_TypeDefinitionIndex = 68826;

class MOOPLLEGLEF_POPGMAEKOJD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::FLIAIFKGEGI*>* MCIKEGFCLOG; // 0x10
	::System::Action_1<::FLIAIFKGEGI*>* DKNPACKFMGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOOPLLEGLEF_POPGMAEKOJD__CTOR_OFFSET))(this);
	}

	::System::Void PFOCCMOIPHK(::FLIAIFKGEGI* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + MOOPLLEGLEF_POPGMAEKOJD_PFOCCMOIPHK_OFFSET))(this, GOPGFMPGLAA);
	}
};
