#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Linq/Expressions/Interpreter/LabelScopeKind.h"
#include "unitysdk/System/Object.h"

class F15A3DCE29217296;
namespace System::Linq::Expressions { class LabelTarget; }
template <typename T1, typename T2> class F4A1D8A4C1F61FB1;

#define E97BE790E51C10CC_A04EF8F4F36A8C48_OFFSET UNITYSDK_OFFSET(0x1458BAD0)
#define E97BE790E51C10CC_E46389C51FC83197_OFFSET UNITYSDK_OFFSET(0x1458BA00)
#define E97BE790E51C10CC_E5B1E32E88E8CF7F_OFFSET UNITYSDK_OFFSET(0x1458BB50)
#define E97BE790E51C10CC_FF56B0B63E846E31_OFFSET UNITYSDK_OFFSET(0x1458BC20)
#define E97BE790E51C10CC__CTOR_OFFSET UNITYSDK_OFFSET(0x1458B9F0)

inline static constexpr unsigned int E97BE790E51C10CC_TypeDefinitionIndex = 54924;

class E97BE790E51C10CC : public ::System::Object
{
public:
	::E97BE790E51C10CC* A80CEB9816C1918D; // 0x10
	::F4A1D8A4C1F61FB1<::System::Linq::Expressions::LabelTarget*, ::F15A3DCE29217296*>* A92AFF3D71EB7A39; // 0x18
	::System::Linq::Expressions::Interpreter::LabelScopeKind AC40A4EEFE9F9793; // 0x20

	::System::Void _ctor(::E97BE790E51C10CC* EF161BAA3C9EB0E2, ::System::Linq::Expressions::Interpreter::LabelScopeKind E5BF7136563FAB18)
	{
		return ((::System::Void(*)(::PVOID, ::E97BE790E51C10CC*, ::System::Linq::Expressions::Interpreter::LabelScopeKind))((::PBYTE)hIl2Cpp + E97BE790E51C10CC__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, E5BF7136563FAB18);
	}

	::System::Boolean E46389C51FC83197(::System::Linq::Expressions::LabelTarget* A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Linq::Expressions::LabelTarget*))((::PBYTE)hIl2Cpp + E97BE790E51C10CC_E46389C51FC83197_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void A04EF8F4F36A8C48(::System::Linq::Expressions::LabelTarget* A729875DF9D84702, ::F15A3DCE29217296* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::LabelTarget*, ::F15A3DCE29217296*))((::PBYTE)hIl2Cpp + E97BE790E51C10CC_A04EF8F4F36A8C48_OFFSET))(this, A729875DF9D84702, B3024CD6CFE45067);
	}

	::System::Boolean E5B1E32E88E8CF7F(::System::Linq::Expressions::LabelTarget* A729875DF9D84702, ::F15A3DCE29217296*& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Linq::Expressions::LabelTarget*, ::F15A3DCE29217296*&))((::PBYTE)hIl2Cpp + E97BE790E51C10CC_E5B1E32E88E8CF7F_OFFSET))(this, A729875DF9D84702, B3024CD6CFE45067);
	}

	::System::Boolean FF56B0B63E846E31()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E97BE790E51C10CC_FF56B0B63E846E31_OFFSET))(this);
	}
};
