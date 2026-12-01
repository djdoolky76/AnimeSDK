#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MGEKLMJOFOC_PKNFMFIHGLD_PCKCDLLNOPI_OFFSET UNITYSDK_OFFSET(0x159B80D0)
#define MGEKLMJOFOC_PKNFMFIHGLD__CTOR_OFFSET UNITYSDK_OFFSET(0x159B80C0)

inline static constexpr unsigned int MGEKLMJOFOC_PKNFMFIHGLD_TypeDefinitionIndex = 75765;

class MGEKLMJOFOC_PKNFMFIHGLD : public ::System::Object
{
public:
	::System::Action_1<::System::Action*>* LKMHKHLHDJN; // 0x10
	::System::Int32 GGPHAEAKPCJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PKNFMFIHGLD__CTOR_OFFSET))(this);
	}

	::System::Void PCKCDLLNOPI(::CAJPOMFEFDH* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_PKNFMFIHGLD_PCKCDLLNOPI_OFFSET))(this, MGGDCJKMBEP);
	}
};
