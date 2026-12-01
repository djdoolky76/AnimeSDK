#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBubbleTips; }
namespace System { class EventArgs; }

#define ADAKJENJLJO_NNHMLNLGCHD_CMKDDLKEAGO_OFFSET UNITYSDK_OFFSET(0x138089B0)
#define ADAKJENJLJO_NNHMLNLGCHD__CTOR_OFFSET UNITYSDK_OFFSET(0x138089A0)

inline static constexpr unsigned int ADAKJENJLJO_NNHMLNLGCHD_TypeDefinitionIndex = 64605;

class ADAKJENJLJO_NNHMLNLGCHD : public ::System::Object
{
public:
	::MoleMole::UIBubbleTips* CNOKJIAEGBP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAKJENJLJO_NNHMLNLGCHD__CTOR_OFFSET))(this);
	}

	::System::Void CMKDDLKEAGO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + ADAKJENJLJO_NNHMLNLGCHD_CMKDDLKEAGO_OFFSET))(this, JKPKOLGAMFD);
	}
};
