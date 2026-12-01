#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Project::Config { class AbyssS2SceneTemplateExt; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define BFOCAENPJMM_NEFLEOMEIAH_GPEIGNMIPIA_OFFSET UNITYSDK_OFFSET(0x14206380)
#define BFOCAENPJMM_NEFLEOMEIAH__CTOR_OFFSET UNITYSDK_OFFSET(0x142062F0)

inline static constexpr unsigned int BFOCAENPJMM_NEFLEOMEIAH_TypeDefinitionIndex = 91566;

class BFOCAENPJMM_NEFLEOMEIAH : public ::System::Object
{
public:
	::MoleMole::Project::Config::AbyssS2SceneTemplateExt* JKACNMFPJPB; // 0x10
	::System::Collections::Generic::Queue_1<::System::Int32>* EFBHLENKCAB; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* GALIICOCLCK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_NEFLEOMEIAH__CTOR_OFFSET))(this);
	}

	::System::Void GPEIGNMIPIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_NEFLEOMEIAH_GPEIGNMIPIA_OFFSET))(this);
	}
};
