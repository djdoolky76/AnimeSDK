#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define CFJCNCMEEMG_GHHKEKIPHLN_ADOBNBMFKHN_OFFSET UNITYSDK_OFFSET(0x18F58D40)
#define CFJCNCMEEMG_GHHKEKIPHLN_KLNDOJDLDCF_OFFSET UNITYSDK_OFFSET(0x18F58D30)
#define CFJCNCMEEMG_GHHKEKIPHLN__CTOR_OFFSET UNITYSDK_OFFSET(0x18F58D20)

inline static constexpr unsigned int CFJCNCMEEMG_GHHKEKIPHLN_TypeDefinitionIndex = 52633;

class CFJCNCMEEMG_GHHKEKIPHLN : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* ACBMFMFOMBH; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_GHHKEKIPHLN__CTOR_OFFSET))(this);
	}

	::System::Void KLNDOJDLDCF(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_GHHKEKIPHLN_KLNDOJDLDCF_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void ADOBNBMFKHN(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CFJCNCMEEMG_GHHKEKIPHLN_ADOBNBMFKHN_OFFSET))(this, MCEDDBJIHHF);
	}
};
