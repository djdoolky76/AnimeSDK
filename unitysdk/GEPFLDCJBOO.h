#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ClientSceneObjectStateLooperConfigBase; }

#define GEPFLDCJBOO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x197A1AF0)
#define GEPFLDCJBOO_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x197A1AB0)
#define GEPFLDCJBOO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x197A1A30)
#define GEPFLDCJBOO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x197A1A70)
#define GEPFLDCJBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x197A1A10)

inline static constexpr unsigned int GEPFLDCJBOO_TypeDefinitionIndex = 48277;

class GEPFLDCJBOO : public ::System::Object
{
public:
	::MoleMole::ClientSceneObjectStateLooperConfigBase* HBJOMBHDEDL; // 0x10

	::System::Void _ctor(::MoleMole::ClientSceneObjectStateLooperConfigBase* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ClientSceneObjectStateLooperConfigBase*))((::PBYTE)hIl2Cpp + GEPFLDCJBOO__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPFLDCJBOO_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPFLDCJBOO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean INFPHDFDNAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEPFLDCJBOO_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GEPFLDCJBOO_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
