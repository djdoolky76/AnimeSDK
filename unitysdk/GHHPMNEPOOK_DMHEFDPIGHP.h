#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHHPMNEPOOK;
namespace System { class Action; }

#define GHHPMNEPOOK_DMHEFDPIGHP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13A0B9C0)
#define GHHPMNEPOOK_DMHEFDPIGHP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13A0BC20)
#define GHHPMNEPOOK_DMHEFDPIGHP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13A0BC80)
#define GHHPMNEPOOK_DMHEFDPIGHP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13A0BC30)
#define GHHPMNEPOOK_DMHEFDPIGHP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13A0B9B0)
#define GHHPMNEPOOK_DMHEFDPIGHP__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0B9A0)

inline static constexpr unsigned int GHHPMNEPOOK_DMHEFDPIGHP_TypeDefinitionIndex = 65842;

class GHHPMNEPOOK_DMHEFDPIGHP : public ::System::Object
{
public:
	::System::Action* INABDLEJHCB; // 0x10
	::GHHPMNEPOOK* FNBOEMNMCMG; // 0x18
	::System::Single JDGPOCBBICN; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x24

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_DMHEFDPIGHP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_DMHEFDPIGHP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_DMHEFDPIGHP_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_DMHEFDPIGHP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_DMHEFDPIGHP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_DMHEFDPIGHP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};
