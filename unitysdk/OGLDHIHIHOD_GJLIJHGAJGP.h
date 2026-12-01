#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class NewConfigUICommon; }
namespace System { class Action; }

#define OGLDHIHIHOD_GJLIJHGAJGP_HEFCNOLAFCG_OFFSET UNITYSDK_OFFSET(0x141428B0)
#define OGLDHIHIHOD_GJLIJHGAJGP_HIGGBCFLKHP_OFFSET UNITYSDK_OFFSET(0x141424A0)
#define OGLDHIHIHOD_GJLIJHGAJGP__CTOR_OFFSET UNITYSDK_OFFSET(0x14142490)

inline static constexpr unsigned int OGLDHIHIHOD_GJLIJHGAJGP_TypeDefinitionIndex = 83221;

class OGLDHIHIHOD_GJLIJHGAJGP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Boolean CGPLGGDOKPK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GJLIJHGAJGP__CTOR_OFFSET))(this);
	}

	::System::Void HIGGBCFLKHP(::System::Action* OCFPHDCJHGG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GJLIJHGAJGP_HIGGBCFLKHP_OFFSET))(this, OCFPHDCJHGG);
	}

	::System::Void HEFCNOLAFCG(::MoleMole::NewConfigUICommon* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NewConfigUICommon*))((::PBYTE)hIl2Cpp + OGLDHIHIHOD_GJLIJHGAJGP_HEFCNOLAFCG_OFFSET))(this, HBJOMBHDEDL);
	}
};
