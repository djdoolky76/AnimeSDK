#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLKNOCGFJLA;

#define GHHPMNEPOOK_OBDLIMHMDNN_BNHHCFGNLMH_OFFSET UNITYSDK_OFFSET(0x198ADF20)
#define GHHPMNEPOOK_OBDLIMHMDNN_PDAOOMGGNDL_OFFSET UNITYSDK_OFFSET(0x198ADFB0)
#define GHHPMNEPOOK_OBDLIMHMDNN__CTOR_OFFSET UNITYSDK_OFFSET(0x198A7030)

inline static constexpr unsigned int GHHPMNEPOOK_OBDLIMHMDNN_TypeDefinitionIndex = 65849;

class GHHPMNEPOOK_OBDLIMHMDNN : public ::System::Object
{
public:
	::NLKNOCGFJLA* FNLCFDCLGOI; // 0x10
	::NLKNOCGFJLA* NCCFKFAABAN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_OBDLIMHMDNN__CTOR_OFFSET))(this);
	}

	::System::Void BNHHCFGNLMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_OBDLIMHMDNN_BNHHCFGNLMH_OFFSET))(this);
	}

	::System::Void PDAOOMGGNDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_OBDLIMHMDNN_PDAOOMGGNDL_OFFSET))(this);
	}
};
