#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HHBJGEKJOAM_FHMOEELGHKO;
namespace MoleMole { class ConfigRichtapResource; }
namespace MoleMole { class ConfigRichtapSound; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HEHKEOPHKOK_NCGHEHBDNAO_MONCOODIIKP_OFFSET UNITYSDK_OFFSET(0x13CED8E0)
#define HEHKEOPHKOK_NCGHEHBDNAO__CTOR_OFFSET UNITYSDK_OFFSET(0x13CED8D0)

inline static constexpr unsigned int HEHKEOPHKOK_NCGHEHBDNAO_TypeDefinitionIndex = 85387;

class HEHKEOPHKOK_NCGHEHBDNAO : public ::System::Object
{
public:
	::MoleMole::ConfigRichtapSound* HBJOMBHDEDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHKEOPHKOK_NCGHEHBDNAO__CTOR_OFFSET))(this);
	}

	::HHBJGEKJOAM_FHMOEELGHKO* MONCOODIIKP(::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapResource*>* PIDKEIMLAMO)
	{
		return ((::HHBJGEKJOAM_FHMOEELGHKO*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapResource*>*))((::PBYTE)hIl2Cpp + HEHKEOPHKOK_NCGHEHBDNAO_MONCOODIIKP_OFFSET))(this, PIDKEIMLAMO);
	}
};
