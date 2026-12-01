#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class OAALICBPEFO;
namespace MoleMole { class MonoRawImageBasedCurve; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOONSCREENLOGGER_CLEARCURVE_OFFSET UNITYSDK_OFFSET(0x164B55B0)
#define MOLEMOLE_MONOONSCREENLOGGER_IBHJKBECIOE_OFFSET UNITYSDK_OFFSET(0x164B5B30)
#define MOLEMOLE_MONOONSCREENLOGGER_ISDRAWING_OFFSET UNITYSDK_OFFSET(0x164B5450)
#define MOLEMOLE_MONOONSCREENLOGGER_JCGHDIGGHDJ_OFFSET UNITYSDK_OFFSET(0x164B5CD0)
#define MOLEMOLE_MONOONSCREENLOGGER_KELOIDJFFPF_OFFSET UNITYSDK_OFFSET(0x164B5660)
#define MOLEMOLE_MONOONSCREENLOGGER_KHICALFAOLD_OFFSET UNITYSDK_OFFSET(0x164B5C60)
#define MOLEMOLE_MONOONSCREENLOGGER_NJLFNHOJMGM_OFFSET UNITYSDK_OFFSET(0x164B56C0)
#define MOLEMOLE_MONOONSCREENLOGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x164B5230)
#define MOLEMOLE_MONOONSCREENLOGGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x164B5010)
#define MOLEMOLE_MONOONSCREENLOGGER_START_OFFSET UNITYSDK_OFFSET(0x164B4DF0)
#define MOLEMOLE_MONOONSCREENLOGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x164B5610)

namespace MoleMole
{
	inline static constexpr unsigned int MonoOnScreenLogger_TypeDefinitionIndex = 46204;

	class MonoOnScreenLogger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Text* AKFDNLDAMEA; // 0x18
		::MoleMole::MonoRawImageBasedCurve* FHLPGMLCFPO; // 0x20
		::MoleMole::MonoRawImageBasedCurve* NEGOIEKEFBG; // 0x28
		::System::Func_2<::OAALICBPEFO*, ::System::Boolean>* PCNGGKDEHEO; // 0x30
		::System::Func_2<::OAALICBPEFO*, ::System::Boolean>* NLMFPAMLCHG; // 0x38
		::System::Boolean disableScreenLog; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_START_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean IsDrawing(::System::Int32 FFFPLGOFBKH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_ISDRAWING_OFFSET))(this, FFFPLGOFBKH);
		}

		::System::Void ClearCurve(::System::Int32 FFFPLGOFBKH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_CLEARCURVE_OFFSET))(this, FFFPLGOFBKH);
		}

		::System::Void KELOIDJFFPF(::System::Int32 FFFPLGOFBKH, ::System::Func_2<::OAALICBPEFO*, ::System::Boolean>* CADJLGNDKLN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Func_2<::OAALICBPEFO*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_KELOIDJFFPF_OFFSET))(this, FFFPLGOFBKH, CADJLGNDKLN);
		}

		::System::Void NJLFNHOJMGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_NJLFNHOJMGM_OFFSET))(this);
		}

		::System::Void IBHJKBECIOE(::System::Single OOFOCBNMLHG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_IBHJKBECIOE_OFFSET))(this, OOFOCBNMLHG);
		}

		::System::Boolean KHICALFAOLD(::System::Int32 FFFPLGOFBKH, ::MoleMole::MonoRawImageBasedCurve*& KGODOGFKCCK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MoleMole::MonoRawImageBasedCurve*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_KHICALFAOLD_OFFSET))(this, FFFPLGOFBKH, KGODOGFKCCK);
		}

		static ::System::Void JCGHDIGGHDJ(::System::Func_2<::OAALICBPEFO*, ::System::Boolean>*& CADJLGNDKLN, ::MoleMole::MonoRawImageBasedCurve* KGODOGFKCCK)
		{
			return ((::System::Void(*)(::System::Func_2<::OAALICBPEFO*, ::System::Boolean>*&, ::MoleMole::MonoRawImageBasedCurve*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOONSCREENLOGGER_JCGHDIGGHDJ_OFFSET))(CADJLGNDKLN, KGODOGFKCCK);
		}
	};
}
