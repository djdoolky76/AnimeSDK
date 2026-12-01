#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NJDIKINBLGB_JMMKFOEDBIG_EGIMKEPCGNM_OFFSET UNITYSDK_OFFSET(0x1521E070)
#define NJDIKINBLGB_JMMKFOEDBIG_FDKIFGMEJEL_OFFSET UNITYSDK_OFFSET(0x1521E100)
#define NJDIKINBLGB_JMMKFOEDBIG_JJPBELFFDJO_OFFSET UNITYSDK_OFFSET(0x1521E160)
#define NJDIKINBLGB_JMMKFOEDBIG_LFBFODCHOLF_OFFSET UNITYSDK_OFFSET(0x1521E200)
#define NJDIKINBLGB_JMMKFOEDBIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1521E060)

inline static constexpr unsigned int NJDIKINBLGB_JMMKFOEDBIG_TypeDefinitionIndex = 74515;

class NJDIKINBLGB_JMMKFOEDBIG : public ::System::Object
{
public:
	::System::Action* GFDAMLNDONO; // 0x10
	::System::Action* DMMEDPKJMDB; // 0x18
	::System::Action* DIDDECMOIKE; // 0x20
	::System::Action* FCNHLFLDFDK; // 0x28
	::System::Action* DJPMFJNCCHG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDIKINBLGB_JMMKFOEDBIG__CTOR_OFFSET))(this);
	}

	::System::Void EGIMKEPCGNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDIKINBLGB_JMMKFOEDBIG_EGIMKEPCGNM_OFFSET))(this);
	}

	::System::Void FDKIFGMEJEL(::System::Action*& FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*&))((::PBYTE)hIl2Cpp + NJDIKINBLGB_JMMKFOEDBIG_FDKIFGMEJEL_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Void JJPBELFFDJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDIKINBLGB_JMMKFOEDBIG_JJPBELFFDJO_OFFSET))(this);
	}

	::System::Void LFBFODCHOLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJDIKINBLGB_JMMKFOEDBIG_LFBFODCHOLF_OFFSET))(this);
	}
};
