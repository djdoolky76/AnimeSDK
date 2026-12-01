#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define GMJFICDDIKA_CBLNILGPENB_OFFSET UNITYSDK_OFFSET(0x7ACBC0)
#define GMJFICDDIKA_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define GMJFICDDIKA_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define GMJFICDDIKA_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7ACB70)
#define GMJFICDDIKA_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7ACB60)
#define GMJFICDDIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int GMJFICDDIKA_TypeDefinitionIndex = 89064;

struct alignas(8) GMJFICDDIKA
{
	::System::String* _KANFADFGACO_k__BackingField; // 0x10

	::System::Void _ctor(::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GMJFICDDIKA__CTOR_OFFSET))(this, NEMKIJAJPDC);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJFICDDIKA_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void FJGJHGNACKK(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GMJFICDDIKA_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE, ::System::Boolean IOBPOIEAIGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + GMJFICDDIKA_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE, IOBPOIEAIGJ);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJFICDDIKA_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Void CBLNILGPENB(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + GMJFICDDIKA_CBLNILGPENB_OFFSET))(this, HJONGEBNAHE);
	}
};
