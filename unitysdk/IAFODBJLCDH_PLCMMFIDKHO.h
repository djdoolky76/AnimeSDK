#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/KFHDDOHAALH.h"
#include "unitysdk/System/Object.h"

class IAFODBJLCDH;
class LCNOKPIKJGM;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define IAFODBJLCDH_PLCMMFIDKHO_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1C72D8E0)
#define IAFODBJLCDH_PLCMMFIDKHO_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1C72D7C0)
#define IAFODBJLCDH_PLCMMFIDKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C72D5F0)

inline static constexpr unsigned int IAFODBJLCDH_PLCMMFIDKHO_TypeDefinitionIndex = 91174;

class IAFODBJLCDH_PLCMMFIDKHO : public ::System::Object
{
public:
	::UnityEngine::GameObject* OCHFECGKOFJ; // 0x10
	::System::Action_1<::Foundation::ViewObject::ViewObjectHandle>* DKNPACKFMGM; // 0x18
	::EFOGHJBMEJN HGLCLKIEGGE; // 0x20
	::KFHDDOHAALH GLOKBHBFPLB; // 0x50
	::IAFODBJLCDH* FNBOEMNMCMG; // 0x78
	::System::Int32 PPIDKCEINMM; // 0x80
	::System::Int32 LJEIDBBFBBF; // 0x84

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFODBJLCDH_PLCMMFIDKHO__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + IAFODBJLCDH_PLCMMFIDKHO_ODLFGIMHFDH_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void APNCIOJFPAP(::Foundation::ViewObject::ViewObjectHandle FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + IAFODBJLCDH_PLCMMFIDKHO_APNCIOJFPAP_OFFSET))(this, FEJGHKDKIIL);
	}
};
