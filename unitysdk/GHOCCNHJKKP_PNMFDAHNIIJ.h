#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHOCCNHJKKP_NCMFKHKBOIC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class GHOCCNHJKKP;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Object; }

#define GHOCCNHJKKP_PNMFDAHNIIJ_PLAFPDEGKAM_OFFSET UNITYSDK_OFFSET(0x13A0D2A0)
#define GHOCCNHJKKP_PNMFDAHNIIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0D290)

inline static constexpr unsigned int GHOCCNHJKKP_PNMFDAHNIIJ_TypeDefinitionIndex = 52888;

class GHOCCNHJKKP_PNMFDAHNIIJ : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::System::Object*>* FBOBPCBMJCP; // 0x10
	::GHOCCNHJKKP* FNBOEMNMCMG; // 0x18
	::GHOCCNHJKKP_NCMFKHKBOIC OHGGEFKPFAG; // 0x20
	::System::Int32 ANNIJLHDLGI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_PNMFDAHNIIJ__CTOR_OFFSET))(this);
	}

	::System::Void PLAFPDEGKAM(::UnityEngine::Object* NCFDJCNNCIF, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_PNMFDAHNIIJ_PLAFPDEGKAM_OFFSET))(this, NCFDJCNNCIF, GLOKBHBFPLB);
	}
};
